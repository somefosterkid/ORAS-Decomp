"""g6t191 structcopy: a field-by-field copy of float words that the game moves as one struct (ldm/stm,
ldrd/strd, vldmia/vstmia) -> a struct assignment of a shared math type (include/MathTypes.h: nw::lyt::Vec2,
Vec3, Vec4 / Unk_Vec4f, Mtx34, Mtx44). A variant source for quirkfix.variants (like farfix / scout_*),
judged through farfix.rescore(src=this module): origin structcopy, rows in $G6_ROOT/farm/structcopy.tsv.

Probe (tools/g6/probe_specs/structcopy.py, docs/g6/IDIOMS.md "Copies"): a = b of a 2-word struct is ldm/stm,
3 words ldrd+ldr/str+strd (ldm/stm when registers are short), 4+ words ldm/stm under the default flags and
vldmia/vstmia under //@flags: fpreg; member by member is vldr/vstr (default) or ldr/str pairs (fpreg).

Honesty: only words with float evidence (a float/f32 access or temporary) become a math type; a run of
unknown or int words is left alone (no word blobs: rev_g6t171). The draft's own access form is kept (Ghidra
*(T *)(base + off), base[i], m2c M2C_FIELD(base, T *, off)), only the type changes, so raw offsets are no
worse than in the draft. Edits:
  vec     each contiguous float run (same base pair, same offset delta, every word loaded once into a
          temporary or read directly and stored once) -> one struct assignment (n > 4: Vec4 chunks + rest)
  vec4ld  the same with Unk_Vec4f for 4-float runs (operator= loads all first: vldmia under both sets)
  fpreg   vec + //@flags: fpreg (the game's 16+ byte vldmia copy of a default-flag draft)

  python3 -I tools/g6/structcopy.py WHERE...                    # print the variants
  python3 -I tools/g6/structcopy.py --test                      # self test on built-in samples
  python3 -I tools/g6/structcopy.py --rescore [--all|--main] [--jobs=N] [--limit=N] [--count]
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]

ORIGIN = "structcopy"
LABEL = "stc"
HDR = '#include "MathTypes.h"'
FLOATS = {"float", "f32"}
SIZE = {"char": 1, "byte": 1, "undefined": 1, "undefined1": 1, "u8": 1, "s8": 1, "uchar": 1, "bool": 1,
        "short": 2, "ushort": 2, "undefined2": 2, "u16": 2, "s16": 2,
        "int": 4, "uint": 4, "undefined4": 4, "float": 4, "u32": 4, "s32": 4, "f32": 4, "M2C_UNK32": 4,
        "M2C_UNK": 4, "long": 4, "ulong": 4, "dword": 4,
        "undefined8": 8, "longlong": 8, "ulonglong": 8, "double": 8, "s64": 8, "u64": 8}
W4 = {k for k, v in SIZE.items() if v == 4}
ID = r"&?[A-Za-z_]\w*"
NUM = r"(?:0x[0-9A-Fa-f]+|\d+)"
TY = r"(?:const )?(?:unsigned )?[A-Za-z_]\w*"
ACC = [  # (kind, regex): groups base, type, off
    ("gof", re.compile(r"\*\((%s) \*\)\((%s) \+ (%s)\)$" % (TY, ID, NUM))),
    ("g0", re.compile(r"\*\((%s) \*\)(%s)$" % (TY, ID))),
    ("m2c", re.compile(r"M2C_FIELD\((%s), (%s) \*, (%s)\)$" % (ID, TY, NUM))),
    ("idx", re.compile(r"(%s)\[(%s)\]$" % (ID, NUM))),
    ("deref", re.compile(r"\*(%s)$" % ID)),
]
STMT = re.compile(r"^(\s*)(.+?) = (.+?);\s*$")
TEMP = re.compile(r"^[A-Za-z_]\w*$")
TYPES = {2: "nw::lyt::Vec2", 3: "Vec3", 4: "Vec4", 12: "Mtx34", 16: "Mtx44"}


def _decl(body, name):
    """(element type, is pointer) of a parameter/local name, or None"""
    m = re.search(r"\b(%s)\s*(\*?)\s*\b%s\s*[,;)\[=]" % (TY, re.escape(name)), body)
    if not m:
        return None
    return m.group(1).replace("const ", "").replace("unsigned ", "u"), bool(m.group(2))


def _acc(expr, body):
    """a memory access -> dict(kind, base, ty, off (bytes), scale) or None"""
    expr = expr.strip()
    for kind, rx in ACC:
        m = rx.match(expr)
        if not m:
            continue
        if kind in ("gof", "g0", "m2c"):
            if kind == "m2c":
                base, ty, off = m.group(1), m.group(2), int(m.group(3), 0)
                scale = 1
            else:
                ty, base = m.group(1), m.group(2)
                off = int(m.group(3), 0) if kind == "gof" else 0
                scale = 1
                if not base.startswith("&"):
                    d = _decl(body, base)
                    if d is None:
                        return None
                    if d[1]:
                        scale = SIZE.get(d[0])
                        if scale is None:
                            return None
                off *= scale
            ty = ty.replace("const ", "")
        else:
            base = m.group(1)
            if base.startswith("&"):
                return None
            d = _decl(body, base)
            if d is None or not d[1] or d[0] not in W4:
                return None
            ty, scale = d[0], 4
            off = int(m.group(2), 0) * 4 if kind == "idx" else 0
        if ty not in W4:
            return None
        return {"kind": kind, "base": base, "ty": ty, "off": off, "scale": scale}
    return None


def _render(a, off, ty):
    if a["kind"] == "m2c":
        return "M2C_FIELD(%s, %s *, 0x%X)" % (a["base"], ty, off)
    if off % a["scale"]:
        return None
    k = off // a["scale"]
    return "*(%s *)(%s + 0x%X)" % (ty, a["base"], k) if k else "*(%s *)%s" % (ty, a["base"])


def _chunks(n):
    if n in TYPES:
        return [n]
    out = []
    while n > 4:
        out.append(4)
        n -= 4
    return out + [n] if n >= 2 else None


def _func_spans(text):
    """(start, end) line ranges of each function body after the //! marker"""
    lines = text.split("\n")
    spans, depth, start = [], 0, None
    for i, ln in enumerate(lines):
        o, c = ln.count("{"), ln.count("}")
        if depth == 0 and o and start is None:
            start = i
        depth += o - c
        if start is not None and depth == 0 and (o or c):
            spans.append((start, i))
            start = None
    return lines, spans


def runs(text, mode="vec", loose=False):
    """the rewritten text (or text) and the number of runs rewritten"""
    lines, spans = _func_spans(text)
    edits = {}      # line index -> replacement (None = delete)
    nrun = 0
    prev = 0
    for s, e in spans:
        body = "\n".join(lines[prev:e + 1])     # the signature (parameter types) too
        prev = e + 1
        if "M2C_FIELD" not in body and "*)" not in body and "[" not in body:
            continue
        i = s
        while i <= e:
            # a region: consecutive load/store/copy statements
            reg = []
            while i <= e:
                m = STMT.match(lines[i])
                if not m:
                    break
                lhs, rhs = m.group(2), m.group(3)
                la, ra = _acc(lhs, body), _acc(rhs, body)
                if la is None and TEMP.match(lhs) and ra:
                    reg.append(("ld", i, lhs, ra, m.group(1)))
                elif la and ra:
                    reg.append(("cp", i, la, ra, m.group(1)))
                elif la and TEMP.match(rhs):
                    reg.append(("st", i, la, rhs, m.group(1)))
                else:
                    break
                i += 1
            if len(reg) >= 2:
                nrun += _region(reg, body, edits, _floatwords(body), loose)
            i += 1
    if not nrun:
        return text, 0
    out = []
    for j, ln in enumerate(lines):
        if j in edits:
            if edits[j] is not None:
                out.append(edits[j])
        else:
            out.append(ln)
    new = "\n".join(out)
    if mode == "vec4ld":
        new = re.sub(r"\bVec4 \*", "Unk_Vec4f *", new)
    if HDR not in new:
        m = re.search(r"^#include .*$", new, re.M) or re.search(r"^//!.*$", new, re.M)
        new = new[:m.end()] + "\n" + HDR + new[m.end():]
    if mode == "fpreg" and "//@flags:" not in new:
        new = "//@flags: fpreg\n" + new
    return new, nrun


FACC = re.compile(r"\*\((?:const )?(?:float|f32) \*\)\((%s) \+ (%s)\)|\*\((?:const )?(?:float|f32) \*\)(%s)\b(?! \+)"
                  r"|M2C_FIELD\((%s), f32 \*, (%s)\)" % (ID, NUM, ID, ID, NUM))


def _floatwords(body):
    """{(base, byte offset)} read or written as float anywhere in the function (Ghidra/m2c float accesses)"""
    out = set()
    for m in FACC.finditer(body):
        if m.group(1):
            a = _acc(m.group(0), body)
            if a:
                out.add((a["base"], a["off"]))
        elif m.group(3):
            out.add((m.group(3), 0))
        else:
            out.add((m.group(4), int(m.group(5), 0)))
    return out


def _region(reg, body, edits, fw=frozenset(), loose=False):
    """float evidence of a word: a float access or temporary, or the same base+offset used as float elsewhere"""
    loads = {}
    words = []      # (line, dst acc, src acc, extra lines, float?)
    for k, ln, a, b, ind in reg:
        if k == "ld":
            loads[a] = (ln, b)
        elif k == "cp":
            words.append((ln, a, b, (), a["ty"] in FLOATS or b["ty"] in FLOATS or
                          (a["base"], a["off"]) in fw or (b["base"], b["off"]) in fw or loose, ind))
        else:
            if b not in loads:
                continue
            lln, src = loads.pop(b)
            if len(re.findall(r"\b%s\b" % re.escape(b), body)) != 3:
                continue
            d = _decl(body, b)
            fl = a["ty"] in FLOATS or src["ty"] in FLOATS or (d is not None and d[0] in FLOATS) or \
                (a["base"], a["off"]) in fw or (src["base"], src["off"]) in fw or loose
            words.append((ln, a, src, (lln,), fl, ind))
    groups = {}
    for w in words:
        key = (w[1]["base"], w[1]["kind"] == "m2c", w[2]["base"], w[2]["kind"] == "m2c",
               w[1]["off"] - w[2]["off"])
        groups.setdefault(key, []).append(w)
    n = 0
    for key, ws in groups.items():
        ws = sorted((w for w in ws if w[4]), key=lambda w: w[1]["off"])     # float words only
        run = []
        for w in ws + [None]:
            if w is not None and run and w[1]["off"] == run[-1][1]["off"] + 4:
                run.append(w)
                continue
            if len(run) >= 2 and all(x[4] for x in run) and \
                    not any(x[0] in edits or any(y in edits for y in x[3]) for x in run):
                n += _emit(run, edits)
            run = [w] if w is not None else []
    return n


def _emit(run, edits):
    ch = _chunks(len(run))
    if not ch:
        return 0
    stmts, k = [], 0
    for c in ch:
        part = run[k:k + c]
        k += c
        d, s = part[0][1], part[0][2]
        ld, rs = _render(d, d["off"], TYPES[c]), _render(s, s["off"], TYPES[c])
        if ld is None or rs is None:
            return 0
        stmts.append("%s%s = %s;" % (part[0][5], ld, rs))
    first = min(x[0] for x in run)
    for x in run:
        edits[x[0]] = None
        for y in x[3]:
            edits[y] = None
    edits[first] = "\n".join(stmts)
    return 1


EDITS = [("vec", lambda t: runs(t, "vec")[0]), ("vec4ld", lambda t: runs(t, "vec4ld")[0]),
         ("fpreg", lambda t: runs(t, "fpreg")[0])]


def variants(text):
    """[(label, new text)] prefix stc; fpreg only when the draft has no flag set yet and a run is 4+ words"""
    out, seen = [], {text}
    v, n = runs(text, "vec")
    if not n:
        return out
    out.append(("stcvec", v))
    seen.add(v)
    if "Vec4 *" in v:
        w = runs(text, "vec4ld")[0]
        if w not in seen:
            seen.add(w)
            out.append(("stcvec4ld", w))
    if "//@flags:" not in text and re.search(r"\b(Vec4|Mtx34|Mtx44) \*", v):
        out.append(("stcfpreg", "//@flags: fpreg\n" + v))
    return out


SAMPLE_G = """//! 0x00100000 sub_main_00100000
#include "types.h"
void sub_main_00100000(int param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  fVar1 = *(float *)(param_1 + 0x14);
  fVar2 = *(float *)(param_1 + 0x18);
  fVar3 = *(float *)(param_1 + 0x10);
  *param_2 = fVar3;
  param_2[1] = fVar1;
  param_2[2] = fVar2;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}
"""
SAMPLE_M = """//! 0x00100000 sub_main_00100000
#include "types.h"
void sub_main_00100000(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x30) = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x38) = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x40) = M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x44) = M2C_FIELD(arg1, s32 *, 0x14);
}
"""


def selftest():
    g, n = runs(SAMPLE_G)
    assert n == 1, g
    assert "  *(Vec3 *)param_2 = *(Vec3 *)(param_1 + 0x10);" in g, g
    assert "fVar" not in g.split("{", 1)[1].split("float fVar3;")[1], g
    assert HDR in g and "(param_1 + 0x20) = 0;" in g
    m, n = runs(SAMPLE_M)
    assert n == 1 and "M2C_FIELD(arg0, Vec4 *, 0x30) = M2C_FIELD(arg1, Vec4 *, 0x0);" in m, m
    assert "s32 *, 0x40" in m          # int words stay
    labs = [lab for lab, _ in variants(SAMPLE_M)]
    assert labs == ["stcvec", "stcvec4ld", "stcfpreg"], labs
    print("structcopy selftest ok")


def rows(scope):
    import csv
    G6 = Path(f"{_G6_ROOT}")
    with open(G6 / "farm" / "fartriage.tsv", encoding="utf-8", newline="") as f:
        rs = list(csv.DictReader(f, delimiter="\t"))
    if scope == "main":
        rs = [r for r in rs if ":" not in r["where"]]
    elif scope == "copy":
        rs = [r for r in rs if re.search(r"(MISSING|EXTRA|OP):[^,]*(ldm|stm|ldrd|strd|vldmia|vstmia)", r["buckets"])]
    return [r["where"] for r in rs]


def main():
    import os
    if "--test" in sys.argv:
        return selftest()
    wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
    workers = wk[0] if wk else len(os.sched_getaffinity(0))
    if "--rescore" in sys.argv:
        import farfix
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        scope = "all" if "--all" in sys.argv else "main" if "--main" in sys.argv else "copy"
        rs = set(rows(scope))
        farfix.rescore(workers, lim[0] if lim else 0, (set(only) & rs if only else rs), every=True,
                       src=sys.modules[__name__])
        return
    import bestof
    for w in sys.argv[1:]:
        row = bestof.get(w)
        if row:
            for lab, new in variants(Path(row["path"]).read_text()):
                print("=====", lab)
                print(new[new.find("//!"):][-2500:])


if __name__ == "__main__":
    main()
