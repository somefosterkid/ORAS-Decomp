"""cl_g6t225 (cluster round 8): float call arguments the draft lost (quirkfix variant source).

diffcluster6 rank 40 (game 'vmov.f32 s0, sN' before a bl, missing in the draft, 117 fns): the game is hard-float,
the callee reads s0.. (fparams.py), but the draft's callee is untyped (extern "C" R f(...)) and Ghidra / m2c
dropped the float argument (and often the current function's own float parameter). fargs reads the game's
asm: for every bl it follows s0-s3 back to their source (the function's own incoming s registers = its float
parameters, a vldr from the literal pool = a float constant, read from the game) and, when every call of a
callee in the draft has known float values (the k-th game bl to it = its k-th call in the source), appends them
to each call and gives the callee a typed prototype (argument types from the draft's declarations, floats
last: hard-float passes them in s0.. whatever the core-register order). The function itself gets 'float fpN'
parameters when the game reads its incoming sN and the draft declares no float parameter.

  python3 -I tools/g6/cl_g6t225.py probe WHERE...     # game float sources per bl + the variant diff
  python3 -I tools/g6/cl_g6t225.py --rescore [--jobs=N] [--members=FILE] [WHERE...]
  python3 -I tools/g6/cl_g6t225.py --land
  python3 -I tools/g6/cl_g6t225.py hist
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import re
import struct
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")
ORIGIN = "cl_g6t225"
LABEL = "c25"
SR = re.compile(r"\bs(\d+)\b")
_REV = None
_GAME = {}
WHY = {}


def revmap():
    """{(module, rev2 start): main} from config functions.csv"""
    global _REV
    if _REV is None:
        _REV = {}
        with open(HERE.parents[1] / "config/as-rev2/functions.csv", newline="") as f:
            for r in csv.DictReader(f):
                if r["main"]:
                    _REV[(r["module"], int(r["start"], 16))] = int(r["main"], 16)
    return _REV


def _name(mod, target):
    main = revmap().get((mod, target))
    if main is None:
        return None
    return "sub_main_%08X" % main if mod == "code.bin" else "sub_%s_%08X" % (mod, main)


def game_calls(where):
    """[(callee name or None, [s0..s3 source]), ...] in address order; a source is ('param', K),
    ('const', 'literal') or None (a field, arithmetic, a call result: not recovered)"""
    if where in _GAME:
        return _GAME[where]
    out = None
    try:
        import match
        from scout_g6t162 import _flit
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and ent[2] == "arm" and 0 < ent[1] < 1 << 16:
            out = []
            src = {i: ("param", i) for i in range(16)}
            wr = set()
            dis = sorted(match.disasm(image.bytes(addr, ent[1]), addr).items())
            k0 = dis[0][0] if dis else 0
            for off, t in dis:
                off = addr + off - k0         # CRO listings are keyed from 0
                t = str(t)
                mn, _, ops = t.partition(" ")
                parts = [x.strip() for x in re.split(r",\s*(?![^\[{]*[\]}])", ops)] if ops else []
                if re.fullmatch(r"blx?(?:eq|ne|cs|cc|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?", mn):
                    m = re.fullmatch(r"#(0x[0-9a-f]+|\d+)", ops.strip())
                    tgt = None
                    if m and mn.startswith("bl") and not mn.startswith("blx"):
                        tgt = _name(mod, int(m.group(1), 0))
                    elif not m:
                        tgt = "*"                # an indirect call (blx rN)
                    nw = 0
                    while nw in wr:
                        nw += 1
                    out.append((tgt, [src.get(i) for i in range(4)], nw))
                    src[0] = ("ret", tgt)
                    wr = set()
                    continue
                if re.fullmatch(r"bx(?:eq|ne|cs|cc|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)?", mn) and ops.strip() != "lr":
                    nw = 0
                    while nw in wr:
                        nw += 1
                    out.append(("*", [src.get(i) for i in range(4)], nw))     # an indirect tail call
                    continue
                if not mn.startswith("v") or mn.startswith(("vstr", "vstm", "vpush", "vcmp", "vpop")) or not parts:
                    if mn.startswith("vpop") or mn.startswith("vldm"):
                        for m in SR.finditer(ops):
                            src[int(m.group(1))] = None
                    continue
                d = SR.fullmatch(parts[0])
                if not d:
                    continue
                d = int(d.group(1))
                s = ("op", mn)
                if mn in ("vmov.f32", "vmov") and len(parts) == 2 and SR.fullmatch(parts[1]):
                    s = src.get(int(parts[1][1:]))
                elif mn.startswith("vldr") and len(parts) == 2:
                    m = re.fullmatch(r"\[pc(?:, #(-?0x[0-9a-f]+|-?\d+))?\]", parts[1])
                    if m:
                        p = ((off + 8) & ~3) + (int(m.group(1), 0) if m.group(1) else 0)
                        lit = _flit(struct.unpack("<I", image.bytes(p, 4))[0])
                        s = ("const", lit) if lit else None
                    else:
                        s = ("field", parts[1])
                src[d] = s
                wr.add(d)
    except Exception:                    # noqa: BLE001  (an unreadable game function: no variant)
        out = None
    _GAME[where] = out
    return out


def _close(s, i):
    d = 0
    for j in range(i, len(s)):
        if s[j] == "(":
            d += 1
        elif s[j] == ")":
            d -= 1
            if d == 0:
                return j
    return -1


def _indirect(text, start):
    """[(kind, type list start, end, args '(' at, ')' at)] of the indirect calls after start, in source order:
    m2c 'M2C_FIELD(b, R (**)(T...), off)(args)' (typed) and Ghidra '(**(code **)(X))(args)' (variadic)"""
    out = []
    for m in re.finditer(r"M2C_FIELD\(|\(\*\*\(code \*\*\)|\(\*\(code \*\)", text[start:]):
        i = start + m.start()
        if m.group(0) == "M2C_FIELD(":
            o = _close(text, i + 9)
            mt = re.search(r",\s*[\w ]+?\s*\(\*\*\)\(([^()]*)\)\s*,[^,]*$", text[i + 10:o])
            if not mt:
                continue
            kind, ti, tj = "typed", i + 10 + mt.start(1), i + 10 + mt.end(1)
        else:
            o = _close(text, i)
            kind, ti, tj = "code", 0, 0
        if o < 0:
            continue
        k = o + 1
        while k < len(text) and text[k] in " \t\n":
            k += 1
        if k >= len(text) or text[k] != "(":
            continue
        e = _close(text, k)
        if e < 0:
            continue
        out.append((kind, ti, tj, k, e))
    return out


DEF = re.compile(r"\b((?:sub|FUN)_\w+)\(([^()]*)\)\s*\{")


def fargs(text):
    import farfix
    import fparams
    import scout_g6t211
    mk = scout_g6t211._MARK.search(text)
    if not mk:
        return text
    calls = game_calls(scout_g6t211._where(mk))
    if not calls:
        return text
    dm = DEF.search(text, mk.end())
    if not dm:
        return text
    params = [p.strip() for p in dm.group(2).split(",") if p.strip() and p.strip() != "void"]
    fpar = [re.search(r"(\w+)\s*$", p).group(1) for p in params if re.match(r"(?:const\s+)?(?:float|f32)\s+\w+$", p)]
    types = {}
    for m in farfix.VARDECL.finditer(text):
        t = m.group(1).strip()
        if t not in ("return", "goto", "else", "case"):
            types.setdefault(m.group(2), "float" if re.fullmatch(farfix.FLT, t) else t)
    body0 = dm.end() - 1
    need_self = 0
    edits = []                           # (start, end, new) in the body
    protos = {}
    for dcl in re.finditer(r'(?m)^extern "C" ([\w \*]*?)\b((?:sub|FUN)_\w+)\(\.\.\.\);', text):
        name = dcl.group(2)
        gk = [c[1] for c in calls if c[0] == name]
        if not gk:
            continue
        nf = fparams.floats(name) or max(c[2] for c in calls if c[0] == name)
        if not nf:
            WHY["nofp"] = WHY.get("nofp", 0) + 1
            continue
        sites = []
        for c in re.finditer(r"\b" + name + r"\s*\(", text[body0:]):
            i = body0 + c.end() - 1
            j = _close(text, i)
            if j < 0:
                sites = None
                break
            sites.append((i, j))
        if not sites or len(sites) != len(gk):
            WHY["count"] = WHY.get("count", 0) + 1
            continue
        shape, new, ok = None, [], True
        for (i, j), srcs in zip(sites, gk):
            args = farfix._top_split(text[i + 1:j]) if text[i + 1:j].strip() else []
            sh = tuple(farfix._arg_type(a, types) for a in args)
            if None in sh:
                WHY["argtype"] = WHY.get("argtype", 0) + 1
            if "float" in sh:
                WHY["hasfloat"] = WHY.get("hasfloat", 0) + 1
            if None in sh or "float" in sh or any(t in ("double", "f64") for t in sh) or (shape and sh != shape):
                ok = False
                break
            shape = sh
            vals = []
            for s in srcs[:nf]:
                if s is None or s[0] not in ("const", "param"):
                    k = "src:" + (s[0] if s else "none")
                    WHY[k] = WHY.get(k, 0) + 1
                    ok = False
                    break
                if s[0] == "const":
                    vals.append(s[1])
                else:
                    if fpar:
                        if s[1] >= len(fpar):
                            ok = False
                            break
                        vals.append(fpar[s[1]])
                    else:
                        need_self = max(need_self, s[1] + 1)
                        vals.append("fp%d" % s[1])
            if not ok:
                break
            new.append((i + 1, j, ", ".join([a.strip() for a in args] + vals)))
        if not ok:
            continue
        edits += new
        protos[dcl.group(0)] = 'extern "C" %s%s(%s);' % (dcl.group(1), name, ", ".join(list(shape) + ["float"] * nf))
    gi = [c for c in calls if c[0] == "*"]
    sites = _indirect(text, body0)
    if gi and len(sites) == len(gi):
        for (kind, ti, tj, ai, aj), (_, srcs, nw) in zip(sites, gi):
            if not nw:
                continue
            vals = []
            for s in srcs[:nw]:
                if s is None or s[0] not in ("const", "param"):
                    vals = None
                    break
                if s[0] == "const":
                    vals.append(s[1])
                elif fpar:
                    if s[1] >= len(fpar):
                        vals = None
                        break
                    vals.append(fpar[s[1]])
                else:
                    need_self = max(need_self, s[1] + 1)
                    vals.append("fp%d" % s[1])
            if not vals:
                continue
            old = text[ai + 1:aj].strip()
            if kind == "typed":
                tl = text[ti:tj].strip()
                if "..." in tl or "f32" in tl or "float" in tl:
                    continue
                tl = ", ".join(([tl] if tl and tl != "void" else []) + ["f32"] * len(vals))
                edits.append((ti, tj, tl))
            edits.append((ai + 1, aj, ", ".join(([old] if old else []) + vals)))
    if not edits:
        return text
    if need_self:
        own = fparams.floats(dm.group(1)) or 0
        if own < need_self:
            own = need_self
        params += ["float fp%d" % k for k in range(own)]
    out = text[:dm.start(2)] + ", ".join(params) + text[dm.end(2):body0]
    pos = body0
    for i, j, s in sorted(edits):
        out += text[pos:i] + s
        pos = j
    out += text[pos:]
    for a, b in protos.items():
        out = out.replace(a, b, 1)
    if gi:
        import vecfloat
        out = vecfloat.vcall(out)
    if need_self:                        # the function's own declaration (if any) is the old one: drop it
        out = re.sub(r'(?m)^extern "C" [\w \*]*\b' + dm.group(1) + r'\(\.\.\.\);\n', "", out)
    return out


EDITS = [("fargs", fargs)]


def variants(text):
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except (RecursionError, ValueError, re.error, IndexError, KeyError):
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def main():
    a = sys.argv[1:]
    if a and a[0] == "probe":
        import bestof
        import difflib
        import scout_g6t211
        for w in a[1:]:
            print("#####", w, game_calls(w))
            t = Path(bestof.get(w)["path"]).read_text(errors="replace")
            for lab, new in variants(t):
                print("".join(difflib.unified_diff(t.splitlines(1), new.splitlines(1), n=0)))
    elif "--land" in a:
        import loopfix
        loopfix.land(ORIGIN)
    elif "--rescore" in a:
        import farfix
        import poolsize
        wk = [int(x[7:]) for x in a if x.startswith("--jobs=")]
        only = {x for x in a if not x.startswith("--")}
        for x in a:
            if x.startswith("--members="):
                only |= set(Path(x[10:]).read_text().split())
        farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, only or None, why="*",
                       src=sys.modules[__name__])
    elif a and a[0] == "count":
        import bestof
        n = k = 0
        with open(G6 / "cache/sweep/best.tsv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                if r["status"] not in ("differ", "error"):
                    continue
                n += 1
                try:
                    k += bool(variants(Path(r["path"]).read_text(errors="replace")))
                except OSError:
                    pass
        print("%d rows, %d with a variant" % (n, k))
    elif a and a[0] == "hist":
        import cl_g6t219
        print(cl_g6t219.histstats(ORIGIN, *a[1:2]))


if __name__ == "__main__":
    main()
