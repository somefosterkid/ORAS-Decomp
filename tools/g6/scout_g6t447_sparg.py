"""g6t447 sparg: a stack-passed by-value aggregate argument.

The game passes (and forwards) an 8/12/16-byte struct argument that lands in the stack argument area (argN with N >= 4)
by copying it through an address ('add ip, sp, #k; vldmia ip, {s0, s1}; vstmia sp, {s0, s1}' / ldm+stm).  m2c names the
words arg4 (+ an undeclared arg5) and reads them as 'M2C_FIELD(&arg4, T *, 4)'; our scalars take a register or a plain
ldr/str and the frame loses the address-taken temporary.  Edits (variants; stage trigger = the module stamp):
  spa   the function's trailing scalar params argK.. that are only read through M2C_FIELD(&argK[_c], T*, off) become ONE
        by-value struct param 'SpArgK_N argK' (fields f0, f4, ..; T the access type); every M2C_FIELD(&argK[_c], T*, off)
        becomes argK.fOFF; 'sN argK_c = argK;' dropped.
  spac  as spa, and a call whose trailing args are exactly argK.f0, argK.f4, .. passes 'argK' (the callee's extern
        decl, when it has a prototype of that arity, takes the struct for its last words; (...) stays).
g6t452: no draft-local struct (project rule): the aggregate takes the SHARED header type of its size when every word
is a float (nw::lyt::Vec2 / Vec3 / Vec4, include/MathTypes.h; fields .x .y .z .w); int or pointer words have no
shared type yet (blkcopy.py typing backlog) and get no variant.
  python3 -I tools/g6/scout_g6t447_sparg.py --test | WHERE...     (print the diff)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN, LABEL = "sparg447", "spa"
HDR = '#include "MathTypes.h"'
SHARED = {2: ("nw::lyt::Vec2", "xy"), 3: ("Vec3", "xyz"), 4: ("Vec4", "xyzw")}   # g6t452: shared float types by words
FIELD = re.compile(r"M2C_FIELD\(&(arg(\d+))(?:_c\w*)?, ([\w ]+?) ?(\*+), (0x[0-9A-Fa-f]+|\d+)\)")
FUNC = re.compile(r"^(extern \"C\" )?([^\n(=;]*?\b)(sub_main_\w+|\w+)\(([^)\n]*)\) \{\s*$", re.M)


def _ft(t, stars):
    return (t + " " + "*" * (len(stars) - 1)).strip()


def rewrite(text, call, align=False):
    m = None
    for f in FUNC.finditer(text):
        if re.search(r"^//! \S+ " + re.escape(f.group(3)) + r"\b", text, re.M) or m is None:
            m = f
    if not m:
        return None
    params = [p.strip() for p in m.group(4).split(",")] if m.group(4).strip() else []
    end = text.find("\n}", m.end())
    body = text[m.end():end if end > 0 else len(text)]
    uses = {}
    for f in FIELD.finditer(body):
        k = int(f.group(2))
        if k < 4:
            return None
        uses.setdefault(k, []).append((int(f.group(5), 0), _ft(f.group(3), f.group(4))))
    if len(uses) != 1:
        return None
    k = next(iter(uses))
    flds = {}
    for off, t in uses[k]:
        if flds.setdefault(off, t) != t:
            return None
    if sorted(flds) != list(range(0, 4 * len(flds), 4)) or len(flds) < 2:
        return None
    names = [re.sub(r"^.*\W", "", p) for p in params]
    if "arg%d" % k not in names:
        return None
    ix = names.index("arg%d" % k)
    if ix < 4 or any(not re.fullmatch(r"arg\d+", x) for x in names[ix:ix + len(flds)]):
        return None
    # arg k must not be used otherwise (raw &argk / bare argk)
    rest = FIELD.sub("", body)
    rest = re.sub(r"^\s*s32 arg%d_c\w* = arg%d;\s*\n" % (k, k), "", rest, flags=re.M)
    if re.search(r"\barg%d(?:_c\w*)?\b" % k, rest):
        return None
    for x in names[ix + 1:ix + len(flds)]:
        if re.search(r"\b%s(?:_c\w*)?\b" % x, rest):
            return None
    if align or any(flds[o] not in ("f32", "float") for o in flds) or len(flds) not in SHARED:
        return None
    sname, fnames = SHARED[len(flds)]
    sdef = ""
    nb = FIELD.sub(lambda f: "arg%d.%s" % (k, fnames[int(f.group(5), 0) // 4]) if int(f.group(2)) == k else f.group(0), body)
    nb = re.sub(r"^[ \t]*s32 arg%d_c\w* = arg%d;[ \t]*\n" % (k, k), "", nb, flags=re.M)
    newp = params[:ix] + [sname + " arg%d" % k] + params[ix + len(flds):]
    head = text[:m.start()] + "%s%s%s(%s) {" % (m.group(1) or "", m.group(2), m.group(3), ", ".join(newp))
    out = head + nb + text[end if end > 0 else len(text):]
    if call:
        agg = ", ".join("arg%d.%s" % (k, fnames[o // 4]) for o in sorted(flds))
        pat = re.compile(r"(\b(sub_main_\w+)\(([^;]*?))" + re.escape(agg) + r"\)")
        n = [0]

        def sub(c):
            n[0] += 1
            return c.group(1) + "arg%d)" % k
        # the call must end right after the aggregate; callee decl prototype of the right arity changes its tail
        out2 = pat.sub(sub, out)
        if not n[0]:
            return None
        for c in re.finditer(r"(\b(sub_main_\w+)\([^;]*?arg%d\))" % k, out2):
            callee = c.group(2)
            d = re.search(r"^extern \"C\" (.*?\b%s)\(([^)]*)\);" % callee, out2, re.M)
            if d and d.group(2).strip() not in ("...",):
                ps = [x.strip() for x in d.group(2).split(",")]
                nargs = len(flds)
                if len(ps) < nargs + 1:
                    return None
                ps = ps[:len(ps) - nargs] + [sname]
                out2 = out2.replace(d.group(0), "extern \"C\" %s(%s);" % (d.group(1), ", ".join(ps)))
        out = out2
    if HDR not in out:
        m2 = re.search(r"^#include .*$", out, re.M) or re.search(r"^//!.*$", out, re.M)
        if not m2:
            return None
        out = out[:m2.end()] + "\n" + HDR + out[m2.end():]
    return out


def variants(text):
    if "M2C_FIELD(&arg" not in text:
        return []
    out = []
    for lab, call, al in (("spa", False, False), ("spac", True, False), ("spac8", True, True)):
        try:
            v = rewrite(text, call, al)
        except Exception:   # noqa
            v = None
        if v and v != text and v not in [x for _, x in out]:
            out.append((lab, v))
    return out


SAMPLE = """//! X:0x36F030 sub_main_0036F030
extern "C" s32 sub_main_0036EE2C(...);
extern "C" void sub_main_0036F030(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 arg4_c = arg4;
    sub_main_0036EE2C(arg0, arg1, arg2, arg3, M2C_FIELD(&arg4_c, f32 *, 0), M2C_FIELD(&arg4_c, f32 *, 4));
}
"""

if __name__ == "__main__":
    import difflib
    if sys.argv[1:] == ["--test"]:
        vs = variants(SAMPLE)
        assert [l for l, _ in vs] == ["spa", "spac"], vs
        assert "struct " not in vs[1][1] and "nw::lyt::Vec2 arg4" in vs[1][1], vs[1][1]
        print(vs[1][1]); sys.exit(0)
    import csv
    best = {r["where"]: r for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t")}
    for w in sys.argv[1:]:
        t = Path(best[w]["path"]).read_text()
        for lab, v in variants(t):
            print("==", w, lab)
            sys.stdout.writelines(difflib.unified_diff(t.splitlines(1), v.splitlines(1), n=0))
