"""g6t428 contrast: which features of a kept DRAFT (cache/sweep/best/*.cpp) predict close (ALA) vs far (ALC/ALD)
drafts of similar size and module.

    python3 -I tools/g6/contrast.py [--top N] [--examples FEATURE]

Rows: best.tsv 'differ' drafts of game scope (config/scope.tsv class game) with an aligned distance. y = aligned /
body words (capped at 1; the closeness.py ALA..ALD percent). Strata: module (CROs with < 60 rows pooled) x
log2(body words). Per feature (regex counts over the draft body, cached by draft key in cache/contrast/feat.json):
  excess   sum over drafts WITH the feature of (aligned - words * rate of the same stratum WITHOUT it): the aligned
           words the feature carries over size/module-matched drafts without it (positive = farther)
  coef     within-stratum least squares of y on all feature densities (count per 10 words) at once, and its
           carried words = coef * density * words / 10 summed over the drafts.
Origins are features too (origin=X indicator).

g6t428 run (12-16, 13.3k rows, 0.48M aligned words; parse 45 s once, then 1 s cached): drafter family dominates
(Ghidra rate 0.515, m2c 0.347). Within family, top excess: Ghidra float +22.9k, scalar casts +20.9k, address-of
+19.5k, shifts +17.7k, goto/labels +8.5k, in_/unaff_ +3.7k; m2c stack slots spN +12.5k, float +12.4k, switch +6.2k.
Fixes tried: m2c stack slots -> scout_spframe (848 drafts, 82 kept, 629 words closer); sign casts at compares
(signed_cast_cmp/unsigned_cmp) -> retype to the cast's sign: 400 drafts, 316 identical code, 46 worse, 0 better
(the cast already carries armcc's type: a marker, not a cause; module not kept)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import collections
import json
import math
import os
import re
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
G6 = os.environ.get("G6_ROOT", f"{_G6_ROOT}")
CACHE = os.path.join(G6, "cache", "contrast")
VERSION = 4

F = {
    "goto": r"\bgoto\b",
    "label": r"^\s*[A-Za-z_]\w*:\s*;?\s*$",
    "ptrcast": r"\(\s*(?:const\s+)?[A-Za-z_][\w:]*\s*\*+\s*\)",
    "scalarcast": r"\(\s*(?:unsigned\s+|signed\s+)?(?:char|short|int|long|u8|s8|u16|s16|u32|s32|byte|ushort|uint|sbyte|undefined\d?|bool)\s*\)",
    "rawoff": r"\*\s*\(\s*[\w: ]+\*+\s*\)\s*\(?\s*\(?\s*[\w.\->]+\s*\)?\s*\+\s*(?:0x[0-9a-fA-F]+|\d+)",
    "m2cfield": r"\bM2C_FIELD\b",
    "undefined": r"\bundefined\d?\b",
    "unk": r"\bunk_?\w*",
    "ghidra_artifact": r"\b(?:in_|unaff_|extraout_)\w+",
    "concat_sub": r"\b(?:CONCAT\d+|SUB\d+|ZEXT\d+|SEXT\d+)\(",
    "carry": r"\b(?:CARRY\d|SCARRY\d|SBORROW\d|LZCOUNT|POPCOUNT)\(",
    "code_ptr": r"\(\s*\*\s*\(\s*code\s*\*",
    "indirect_call": r"\(\s*\*\s*\([^()]*\(\s*\*\s*\)\s*\(",
    "vcall": r"\(\*\(\*\(|->vt\b|vtable|_vptr",
    "while": r"\bwhile\s*\(",
    "for": r"\bfor\s*\(",
    "do": r"\bdo\s*\{",
    "while_true": r"\bwhile\s*\(\s*(?:true|1)\s*\)",
    "switch": r"\bswitch\s*\(",
    "case": r"\bcase\b",
    "float": r"\b(?:float|f32|f64|double)\b|\d\.\d*f\b",
    "longlong": r"\b(?:longlong|ulonglong|u64|s64|long long|undefined8)\b",
    "shift": r"<<|>>",
    "logic": r"&&|\|\|",
    "ternary": r"\?[^:;]+:",
    "call": r"\b[A-Za-z_][\w:]*\s*\(",
    "return": r"\breturn\b",
    "if": r"\bif\s*\(",
    "param_n": r"\bparam_\d+\b",
    "ivar": r"\b[a-z]{1,2}Var\d+\b",
    "m2c_temp": r"\btemp_\w+|\bvar_\w+|\bsp\w*\b",
    "classmeth": r"\b[A-Z]\w*::\w+\s*\(",
    "member_arrow": r"->",
    "dot": r"[A-Za-z_\])]\.[A-Za-z_]",
    "data_ref": r"\bdata_[0-9A-Fa-f]+|\bDAT_[0-9A-Fa-f]+|\bPTR_\w+",
    "volatile": r"\bvolatile\b",
    "addr_of": r"&[A-Za-z_]",
    "array_idx": r"\w\s*\[[^\]]+\]",
    "struct_local": r"^\s+(?:struct\s+)?[A-Z]\w*\s+\w+\s*;",
    "memcpy": r"\b(?:memcpy|memset|__aeabi_mem\w+)\b",
    "intrin": r"\b__(?:usat|ssat|pld|clz|ror)\w*\(",
    "hex_big": r"\b0x[0-9a-fA-F]{5,}\b",
    "neg_const": r"0x[fF]{4,}[0-9a-fA-F]*",
    "m2c_dupret": r"Duplicate return node",
    "m2c_loop_label": r"^loop_\d+:",
    "m2c_error": r"\bM2C_ERROR\b",
    "m2c_saved": r"\bsaved_reg\w*|\bsp[0-9A-F]+\b",
    "m2c_bitwise": r"\bM2C_BITWISE\b",
    "m2c_multhi": r"\bMULTU?_HI\b",
    "m2c_structcopy": r"\bM2C_(?:STRUCT_COPY|MEMCPY_\w+)\b",
    "m2c_carry": r"\bM2C_CARRY\b|\bM2C_OVERFLOW\b",
    "unsigned_cmp": r"\(\s*(?:u32|uint|u16|u8)\s*\)\s*\w[\w\->\[\]]*\s*[<>]=?",
    "signed_cast_cmp": r"\(\s*(?:s32|int|s16|s8)\s*\)\s*\w[\w\->\[\]]*\s*[<>]=?",
    "bool_ret": r"\breturn\s+(?:true|false)\b",
    "compound_assign": r"[+\-|&^]=",
    "deref_ptr_arith": r"\*\s*\(\s*\w+\s*\+",
    "comma_expr": r",\s*\w+\s*=\s*",
}
FR = {k: re.compile(v, re.M) for k, v in F.items()}
DECL = re.compile(r"^\s+(?:const\s+|unsigned\s+|signed\s+|struct\s+)*[A-Za-z_][\w:<>]*\s*\**\s*[A-Za-z_]\w*(?:\[\w*\])?(?:\s*=[^;]*)?;\s*$", re.M)
SIG = re.compile(r"^[A-Za-z_][^;{}#]*\)\s*(?:const\s*)?\{", re.M)


def body_of(text):
    """the function text: from the last top-level signature to the end, without the drafter's header/typedefs."""
    m = None
    for m in SIG.finditer(text):
        pass
    if m is None:
        return text, ""
    return text[m.end():], m.group(0)


def family(text):
    return "m2c" if "M2C_FIELD(expr" in text or "m2c-draft" in text else "ghidra" if "Ghidra's names" in text else "other"


def features(text):
    b, sig = body_of(text)
    f = {k: len(r.findall(b)) for k, r in FR.items()}
    f["locals"] = len(DECL.findall(b.split("\n\n")[0] if b else ""))
    f["decl_all"] = len(DECL.findall(b))
    f["lines"] = b.count("\n")
    s = sig.split("(", 1)[-1] if "(" in sig else ""
    f["params"] = 0 if s.strip().startswith(("void)", ")")) else s.count(",") + 1
    f["this_method"] = 1 if re.search(r"\w::~?\w+\s*\(", sig) else 0
    f["extern_c"] = 1 if 'extern "C"' in sig else 0
    f["struct_param"] = len(re.findall(r"\b[A-Z]\w*\s*\*\s*\w+", s))
    f["byte_ptr_param"] = len(re.findall(r"\b(?:u8|undefined\d?|int|uint|u32|s32|void)\s*\*\s*\w+", s))
    f["includes"] = sum(1 for l in text.splitlines() if l.startswith("#include") and "types.h" not in l)
    f["externs"] = sum(1 for l in text.splitlines() if l.startswith("extern"))
    f["fam"] = family(text)
    return f


def tsv(p):
    with open(p) as fh:
        h = fh.readline().rstrip("\n").split("\t")
        for l in fh:
            v = l.rstrip("\n").split("\t")
            yield dict(zip(h, v + [""] * (len(h) - len(v))))


def canon(w):
    m, _, a = w.strip().rpartition(":")
    m = m[:-4] if m.endswith(".cro") else m
    n = int(a, 16)
    return f"0x{n:08X}" if m in ("", "code.bin") else f"{m}:0x{n:08X}"


def load():
    t0 = time.time()
    scope = {canon(r["where"]): int(r["body"]) for r in tsv(os.path.join(ROOT, "config", "scope.tsv")) if r["class"] in WORK_CLASSES}
    os.makedirs(CACHE, exist_ok=True)
    cp = os.path.join(CACHE, "feat.json")
    try:
        cache = json.load(open(cp))
        if cache.get("v") != VERSION:
            cache = {"v": VERSION, "f": {}}
    except Exception:
        cache = {"v": VERSION, "f": {}}
    rows, parsed = [], 0
    for r in tsv(os.path.join(G6, "cache", "sweep", "best.tsv")):
        if r["status"] != "differ" or not r["aligned"].isdigit():
            continue
        w = canon(r["where"])
        if w not in scope:
            continue
        words = max(scope[w] // 4, 1)
        k = r["key"]
        f = cache["f"].get(k)
        if f is None:
            try:
                f = features(open(r["path"], errors="replace").read())
            except OSError:
                continue
            cache["f"][k] = f
            parsed += 1
        mod = w.rpartition(":")[0] or "code.bin"
        rows.append(dict(where=w, mod=mod, words=words, al=min(int(r["aligned"]), words), origin=r["origin"], f=f, path=r["path"]))
    if parsed:
        json.dump(cache, open(cp + ".tmp", "w"))
        os.replace(cp + ".tmp", cp)
    print("load: %d rows, %d parsed, %.1f s" % (len(rows), parsed, time.time() - t0), file=sys.stderr)
    return rows


def strata(rows):
    n = collections.Counter(r["mod"] for r in rows)
    for r in rows:
        m = r["mod"] if n[r["mod"]] >= 60 else "cro_small"
        r["s"] = (m, int(math.log2(r["words"])), r["f"]["fam"])


def bucket(r):
    p = 100.0 * r["al"] / r["words"]
    return "ALA" if p <= 10 else "ALB" if p <= 25 else "ALC" if p <= 50 else "ALD"


def excess(rows, has):
    wo = collections.defaultdict(lambda: [0, 0])
    for r in rows:
        if not has(r):
            wo[r["s"]][0] += r["al"]
            wo[r["s"]][1] += r["words"]
    ex = n = covered = 0
    ab = collections.Counter()
    for r in rows:
        if has(r):
            n += 1
            ab[bucket(r)] += 1
            a, w = wo.get(r["s"], (0, 0))
            if w:
                covered += 1
                ex += r["al"] - r["words"] * a / w
    return n, covered, ex, ab


def solve(A, b):
    n = len(b)
    M = [row[:] + [b[i]] for i, row in enumerate(A)]
    for c in range(n):
        p = max(range(c, n), key=lambda i: abs(M[i][c]))
        if abs(M[p][c]) < 1e-12:
            continue
        M[c], M[p] = M[p], M[c]
        for i in range(n):
            if i != c and M[i][c]:
                f = M[i][c] / M[c][c]
                M[i] = [x - f * y for x, y in zip(M[i], M[c])]
    return [M[i][n] / M[i][i] if abs(M[i][i]) > 1e-12 else 0.0 for i in range(n)]


def ols(rows, names, val):
    """within-stratum (demeaned) least squares of y on the features, weighted by words; ridge 1e-3."""
    g = collections.defaultdict(list)
    for r in rows:
        g[r["s"]].append(r)
    X, Y, W = [], [], []
    for s, rs in g.items():
        if len(rs) < 3:
            continue
        sw = sum(r["words"] for r in rs)
        xs = [[val(r, k) for k in names] for r in rs]
        mx = [sum(x[j] * r["words"] for x, r in zip(xs, rs)) / sw for j in range(len(names))]
        my = sum(r["al"] for r in rs) / sw
        for x, r in zip(xs, rs):
            X.append([a - m for a, m in zip(x, mx)])
            Y.append(r["al"] / r["words"] - my)
            W.append(r["words"])
    k = len(names)
    A = [[0.0] * k for _ in range(k)]
    b = [0.0] * k
    for x, y, w in zip(X, Y, W):
        for i in range(k):
            if x[i]:
                xi = x[i] * w
                b[i] += xi * y
                Ai = A[i]
                for j in range(k):
                    Ai[j] += xi * x[j]
    for i in range(k):
        A[i][i] += 1e-3 * (A[i][i] or 1)
    return solve(A, b)


def main():
    t0 = time.time()
    rows = load()
    strata(rows)
    top = int(sys.argv[sys.argv.index("--top") + 1]) if "--top" in sys.argv else 60
    if "--examples" in sys.argv:
        k = sys.argv[sys.argv.index("--examples") + 1]
        hit = sorted((r for r in rows if r["f"].get(k)), key=lambda r: -r["al"])
        for r in hit[:top]:
            print("%s\t%s\t%d/%d\t%d\t%s" % (r["where"], r["origin"], r["al"], r["words"], r["f"][k], r["path"]))
        return
    names = sorted(k for k in rows[0]["f"] if k != "fam")
    fc = collections.Counter(r["f"]["fam"] for r in rows)
    for fam in sorted(fc):
        rs = [r for r in rows if r["f"]["fam"] == fam]
        print("family %-7s rows %5d aligned %7d words %8d rate %.3f" % (fam, len(rs), sum(r["al"] for r in rs),
              sum(r["words"] for r in rs), sum(r["al"] for r in rs) / max(sum(r["words"] for r in rs), 1)))
    if "--family" in sys.argv:
        fam = sys.argv[sys.argv.index("--family") + 1]
        rows = [r for r in rows if r["f"]["fam"] == fam]
    tot = sum(r["al"] for r in rows)
    out = []
    for k in names:
        n, cov, ex, ab = excess(rows, lambda r, k=k: r["f"].get(k, 0) > 0)
        out.append((ex, k, n, cov, ab))
    oc = collections.Counter(r["origin"] for r in rows)
    for o, c in oc.items():
        if c >= 100:
            n, cov, ex, ab = excess(rows, lambda r, o=o: r["origin"] == o)
            out.append((ex, "origin=" + o, n, cov, ab))
    dens = lambda r, k: 10.0 * r["f"].get(k, 0) / r["words"]
    ofeat = [o for o, c in oc.most_common(12)]
    allx = names + ["origin=" + o for o in ofeat]
    val = lambda r, k: (1.0 if r["origin"] == k[7:] else 0.0) if k.startswith("origin=") else dens(r, k)
    coef = dict(zip(allx, ols(rows, allx, val)))
    carried = {k: sum(coef[k] * val(r, k) * r["words"] for r in rows) for k in allx}
    print("rows %d, aligned %d words, strata %d; excess = aligned over size/module-matched drafts without the feature" % (
        len(rows), tot, len({r["s"] for r in rows})))
    print("%-22s %6s %6s %9s %8s  %-26s %9s %9s" % ("feature", "with", "cov", "excess", "ex/row", "ALA/B/C/D with", "ols_coef", "carried"))
    for ex, k, n, cov, ab in sorted(out, key=lambda t: -t[0])[:top]:
        print("%-22s %6d %6d %9.0f %8.2f  %-26s %9.4f %9.0f" % (k, n, cov, ex, ex / max(cov, 1),
              "/".join(str(ab[b]) for b in ("ALA", "ALB", "ALC", "ALD")), coef.get(k, 0.0), carried.get(k, 0.0)))
    print("contrast: %.1f s" % (time.time() - t0))


if __name__ == "__main__":
    main()
