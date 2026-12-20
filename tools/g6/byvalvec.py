"""byvalvec (g6t588): a stack temporary passed by value as a Vec3 (HFA in s0-s2) instead of three loose floats.

  python3 -I tools/g6/byvalvec.py --test
  python3 -I tools/g6/byvalvec.py WHERE...
Judge: python3 -I tools/g6/bucketrun.py byvalvec --bucket ALL --where LIST [--offer]

m2c drafts read a 12-byte stack object as three calls args  M2C_FIELD(&spN, f32 *, 0), M2C_FIELD(&spN, f32 *, 4),
M2C_FIELD(&spN, f32 *, 8)  of a callee declared (.., f32, f32, f32, ..), where the declared local spN is one scalar.
The game keeps a 12-byte object in the frame ("add r1, sp, #4; vldmia r1, {s0, s1, s2}"). Variant bv3:
  local  'T spN;' -> 'Vec3 spN;'  (include/Vec3.h: the shared struct, no local copy)
  call   the three args -> 'spN', callee extern decl: three 'f32/float' params -> 'Vec3'
  other callees given '&spN' have that pointer param declared 'Vec3 *' (their extern decl is edited the same way)
Skipped when spN is used any other way (plain 'spN' reads or writes) or the decl list is variadic.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys

ORIGIN, LABEL = "byvalvec", "bv"
F = r"(?:f32|float|s32|u32|int|undefined4)"
TRIP = re.compile(r"M2C_FIELD\(&(\w+), (?:f32|float) \*, 0\), M2C_FIELD\(&\1, (?:f32|float) \*, 4\), M2C_FIELD\(&\1, (?:f32|float) \*, 8\)")
DECLFN = re.compile(r'^extern "C" ([\w \*]+?)\b(\w+)\((.*)\);[ \t]*$', re.M)


def split_args(s):
    out, d, cur = [], 0, ""
    for ch in s:
        if ch in "([":
            d += 1
        elif ch in ")]":
            d -= 1
        if ch == "," and d == 0:
            out.append(cur.strip()); cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def variants(text):
    if "Vec3.h" in text and "bv3" in text:
        return []
    out, seen = [], {text}
    names = []
    for m in TRIP.finditer(text):
        if m.group(1) not in names:
            names.append(m.group(1))
    decls = {m.group(2): m for m in DECLFN.finditer(text)}
    for n in names:
        v = _one(text, n, decls)
        if v and v not in seen:
            seen.add(v); out.append(("bv3", v))
    return out


def _one(text, n, decls):
    dm = re.search(r"^([ \t]+)(f32|float|s32|u32|int) %s;[ \t]*\n" % re.escape(n), text, re.M)
    if not dm:
        return None
    # every use of n must be &n (inside M2C_FIELD(&n, ...) or a call arg)
    body = text[dm.end():]
    for m in re.finditer(r"(?<![\w&])%s\b" % re.escape(n), body):
        return None
    edits = {}      # callee -> {param index: new type}

    def want(callee, idx, typ):
        d = decls.get(callee)
        if not d or "..." in d.group(3):
            return False
        ps = split_args(d.group(3))
        if idx >= len(ps):
            return False
        edits.setdefault(callee, {})[idx] = typ
        return True
    new = body
    ok = True
    # find calls that take the triple or &n
    for cm in re.finditer(r"(\w+)\(([^;]*)\);", body):
        callee, argstr = cm.group(1), cm.group(2)
        if callee not in decls or (n not in argstr):
            continue
        args = split_args(argstr)
        i = 0
        while i < len(args):
            t = TRIP.match(args[i] + ", " + (args[i + 1] if i + 1 < len(args) else "") + ", " + (args[i + 2] if i + 2 < len(args) else "")) if i + 2 < len(args) else None
            if t and t.group(1) == n and t.end() == len(args[i] + ", " + args[i + 1] + ", " + args[i + 2]):
                if not (want(callee, i, "Vec3") and want(callee, i + 1, None) and want(callee, i + 2, None)):
                    ok = False
                i += 3
                continue
            if args[i] == "&" + n:
                if not want(callee, i, "Vec3 *"):
                    ok = False
            i += 1
    if not ok or not edits:
        return None
    # rewrite calls
    new = TRIP.sub(lambda m: n if m.group(1) == n else m.group(0), new)
    new = re.sub(r"&%s\b(?!,\s*(?:f32|float)\s*\*)" % re.escape(n), "&" + n, new)
    t2 = text[:dm.start()] + "%sVec3 %s;\n" % (dm.group(1), n) + new
    # edit the declarations
    for callee, em in edits.items():
        d = decls[callee]
        ps = split_args(d.group(3))
        ps2 = [em[i] if i in em and em[i] else p for i, p in enumerate(ps) if not (i in em and em[i] is None)]
        line = 'extern "C" %s%s(%s);' % (d.group(1) if d.group(1).endswith("*") else d.group(1) + " ", callee, ", ".join(ps2))
        t2 = t2.replace(d.group(0), line, 1)
    if '#include "Vec3.h"' not in t2:
        t2 = t2.replace('#include "types.h"', '#include "types.h"\n#include "Vec3.h"', 1)
    return t2


S1 = '''//! X:0x0 f
#include "types.h"
extern "C" s32 g(s32 *, int);
extern "C" s32 h(u8 *, float, float, float, float);
extern "C" void f(u8 *a) {
    f32 sp0;
    s32 sp4;
    g(&sp4, 1);
    h(a, M2C_FIELD(&sp4, f32 *, 0), M2C_FIELD(&sp4, f32 *, 4), M2C_FIELD(&sp4, f32 *, 8), sp0);
}
'''


def selftest():
    v = variants(S1)
    assert len(v) == 1, v
    t = v[0][1]
    assert "Vec3 sp4;" in t and "h(u8 *, Vec3, float)" in t and "g(Vec3 *, int)" in t and "h(a, sp4, sp0)" in t and "g(&sp4, 1)" in t, t
    assert variants(S1.replace("g(&sp4, 1);", "g(&sp4, 1);\n    sp4 = 1;")) == []
    print("selftest ok")


if __name__ == "__main__":
    if "--test" in sys.argv:
        selftest()
    else:
        import csv
        best = {r["where"]: r for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t")}
        for w in sys.argv[1:]:
            print("==", w)
            for lab, v in variants(open(best[w]["path"]).read()):
                print(v[v.find('extern "C"'):])
