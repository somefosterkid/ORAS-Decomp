"""calleeproto (g6t357): typed callee prototypes for the drafters, in place of extern "C" R f(...);.

m2c and Ghidra drafts declare most callees variadic: a float argument is then promoted to double in core registers,
a narrow (u8/s16/bool) parameter is not narrowed by the caller, a void/bool/narrow return is used as int, and the
draft cannot land (honesty: variadic extern). retype(text) gives each (...) callee the prototype of the best evidence:
  include/proto + include/main/Assert.h (protos.py: the real headers), config/g6/paramcount.json (count),
  config/g6/ptrparams.json (pointer parameters), the game's call sites (vfpproto.sites: s registers set before each
  bl, s0 read after it) and fparams.py (the callee's own s-register reads), and the draft's own argument types.
A declaration is typed only when every call of it in the draft has the same argument count and every argument has a
known type (a pointer argument keeps the draft's own pointer type: no int<->pointer casts are added); anything
unsure stays (...). The drafters (m2c_draft.cxx, autoport) run retype() on every draft (G6_CALLEEPROTO=0: off);
VFAR best drafts are rejudged as farfix variants:
  python3 -I tools/g6/calleeproto.py probe WHERE... | count | --rescore [--jobs=N] [--vfar] [WHERE...] | --land
Variants: cp_typed (parameters), cp_ret (parameters and return type from the evidence).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import json
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ROOT = HERE.parents[1]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
ORIGIN = "calleeproto"
LABEL = "cp_"
DECL = re.compile(r'(?m)^extern "C" ([\w \*]*?)\s*\b((?:sub|FUN)_\w+)\(\.\.\.\);[ \t]*$')
NARROW = {"u8", "s8", "u16", "s16", "bool", "unsigned char", "signed char", "char", "unsigned short", "short"}
INTS = {"int", "s32", "u32", "unsigned int", "signed int", "long", "unsigned long", "unsigned", "BOOL"} | NARROW
_C = {}


def _ptrparams():
    if "pp" not in _C:
        p = ROOT / "config/g6/ptrparams.json"
        _C["pp"] = json.loads(p.read_text()) if p.exists() else {}
    return _C["pp"]


def _real(name):
    """(ret, [param types]) of the shared headers, or None"""
    try:
        import protos
        e = protos.table().get(name)
    except Exception:
        return None
    if not e:
        return None
    ps = []
    for p in e[1]:
        m = re.match(r"^(.*?[\w\*])\s*\b\w+$", p.strip())
        ps.append((m.group(1) if m and not p.strip().endswith("*") else p).strip())
    return e[0], ps


def _floats(name):
    """number of float parameters (game call sites agree, else the callee's own reads), float return"""
    import vfpproto
    try:
        k, fret = vfpproto.shape(name)
    except Exception:
        k, fret = None, False
    if k is None:
        try:
            import fparams
            k = fparams.floats(name)
        except Exception:
            k = None
    return k or 0, fret


def _types(text):
    import farfix
    types = {}
    for m in farfix.VARDECL.finditer(text):
        t = m.group(1).strip()
        if t not in ("return", "goto", "else", "case", "extern", "static"):
            types.setdefault(m.group(2), "float" if re.fullmatch(farfix.FLT, t) else t)
    return types


def _argtype(a, types):
    import farfix
    t = farfix._arg_type(a, types)
    if t is not None:
        return t
    a = a.strip()
    # integer arithmetic of known non-pointer, non-float names and literals
    ids = set(re.findall(r"\b[A-Za-z_]\w*\b", a)) - {"u8", "s8", "u16", "s16", "u32", "s32", "int", "unsigned"}
    if re.fullmatch(r"[\w\s+\-*/%&|^~<>!()]+", a) and "->" not in a and \
            all(types.get(i, "").strip() in INTS for i in ids) and not re.search(r"\*\s*\(|\*\s*\w", a.replace(" * ", " ")):
        return "int"
    m = re.fullmatch(r"\(\s*((?:unsigned |signed )?\w+)\s*\)\s*[\w\s+\-*/%&|^~<>()]+", a)
    if m and m.group(1) in INTS:
        return m.group(1)
    return "float" if _fexpr(a, types) else None


_FATOM = re.compile(r"M2C_FIELD\(")


def _fexpr(a, types):
    """g6t869: True when A is float arithmetic: + - * / over f32 member reads (M2C_FIELD(.., f32 *, k), *(f32 *)p), f32 casts,
    float literals and float locals, with no double literal and no call or pointer use. Anything else: False (stay unknown).
    An integer cast of the whole expression is an integer, never float."""
    import farfix
    s = a.strip()
    out, i = [], 0
    while i < len(s):
        m = _FATOM.match(s, i)
        if m:
            j = farfix._close(s, i + len("M2C_FIELD") )
            if j < 0:
                return False
            parts = farfix._top_split(s[i + len("M2C_FIELD(") : j])
            if len(parts) != 3 or not re.fullmatch(r"\s*(?:unsigned |signed )?\w+\s*\*\s*", parts[1]):
                return False
            out.append("F" if re.fullmatch(r"\s*" + farfix.FLT + r"\s*\*\s*", parts[1]) else "I")
            i = j + 1
            continue
        out.append(s[i])
        i += 1
    s = "".join(out)
    s = re.sub(r"\(\s*" + farfix.FLT + r"\s*\)", " F ", s)             # an f32 cast of the next operand
    s = re.sub(r"(?<![\w.])\d+\.\d*(?:[eE][-+]?\d+)?[fF]\b|(?<![\w.])\.\d+[fF]\b", "F", s)   # a float literal (an f-suffix: no double)
    if re.search(r"\d\.\d*(?![fF\d])|\bdouble\b|\bf64\b", s):
        return False
    ids = [x for x in re.findall(r"[A-Za-z_]\w*", s) if x not in ("F", "I")]
    if any(types.get(x) not in ("float", "f32") for x in ids):
        return False
    return re.fullmatch(r"[\w\s+\-*/()]+", s) is not None and ("F" in s or bool(ids))


def _calls(text, start, name):
    import farfix
    out = []
    for c in re.finditer(r"\b" + re.escape(name) + r"\s*\(", text[start:]):
        i = start + c.end() - 1
        j = farfix._close(text, i)
        if j < 0:
            return None
        inner = text[i + 1:j]
        args = farfix._top_split(inner) if inner.strip() and inner.strip() != "void" else []
        pre = text[:start + c.start()].rstrip()
        stmt = pre.endswith((";", "{", "}")) and text[j + 1:].lstrip().startswith(";")
        out.append((args, stmt))
    return out


def typed(name, ret, calls, types, with_ret=False):
    """typed decl line, or None (stay (...))"""
    if not calls:
        return None
    n = {len(a) for a, _ in calls}
    if len(n) != 1:
        return None
    n = n.pop()
    real = _real(name)
    if real and len(real[1]) != n:
        real = None
    nf, fret = _floats(name)
    ptr = set(_ptrparams().get(name, []))
    sh = []
    for i in range(n):
        ts = {_argtype(a[i], types) for a, _ in calls}
        if None in ts:
            return None
        ts = {t.strip() for t in ts}
        flt = {t for t in ts if t in ("float", "f32")}
        if flt and flt != ts:
            return None
        if any(t in ("double", "f64", "s64", "u64", "long long") for t in ts):
            return None
        if flt:
            sh.append("float")
            continue
        ptrs = {t for t in ts if t.endswith("*")}
        if ptrs:
            if len(ptrs) != 1 or len(ts) != 1:
                return None
            sh.append(ptrs.pop())
            continue
        if i in ptr:            # the callee takes a pointer here; the draft passes an int: leave it variadic
            return None
        rt = real[1][i] if real else None
        if rt in NARROW:
            sh.append(rt)
        elif len(ts) == 1 and ts <= INTS:
            sh.append(next(iter(ts)))
        else:
            sh.append("int")
    if sum(t == "float" for t in sh) != nf:
        return None
    r = ret.strip() or "int"
    if with_ret:
        stmt_only = all(s for _, s in calls)
        if real:
            rr = real[0].strip()
            if rr == "void" and stmt_only:
                r = "void"
            elif rr in NARROW and r in INTS:
                r = rr
        elif fret and r in INTS:
            r = "float"
    return 'extern "C" %s%s%s(%s);' % (r, "" if r.endswith("*") else " ", name, ", ".join(sh) or "void")


def retype(text, with_ret=False):
    """text with every (...) callee typed where the evidence and the draft's calls agree"""
    types = None
    out, last = [], 0
    for m in DECL.finditer(text):
        if types is None:
            types = _types(text)
        try:
            calls = _calls(text, m.end(), m.group(2))
            d = typed(m.group(2), m.group(1), calls, types, with_ret) if calls else None
        except (RecursionError, ValueError, re.error, IndexError, KeyError, TypeError):
            d = None
        if d:
            out.append(text[last:m.start()] + d)
            last = m.end()
    return "".join(out) + text[last:] if out else text


def draft(text):
    """the drafters' hook"""
    if os.environ.get("G6_CALLEEPROTO") == "0" or text is None:
        return text
    return retype(text, with_ret=False)


EDITS = [("typed", lambda t: retype(t, False)), ("ret", lambda t: retype(t, True))]


CODEGEN = re.compile(r'(?m)^extern "C" (.*?)\b((?:sub|FUN)_\w+)\((.*)\);[ \t]*$')


def codegen(old, new):
    """a typed decl the compiler codes differently from (...): a float or narrow parameter, a non-int return (an
    all-int typing only changes what can land, not the code: not worth a judge)"""
    was = {m.group(2): m.group(1).strip() for m in DECL.finditer(old)}
    for m in CODEGEN.finditer(new):
        if m.group(2) not in was or m.group(3) == "...":
            continue
        ps = {p.strip() for p in m.group(3).split(",")}
        if ps & (NARROW | {"float"}) or m.group(1).strip() != was[m.group(2)]:
            return True
    return False


def variants(text):
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except (RecursionError, ValueError, re.error, IndexError, KeyError, TypeError):
            continue
        if new not in seen and codegen(text, new):
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def _vfar():
    """where of the VFAR (red) rows: closeness.py's > 40 words bucket"""
    return lambda r: r["status"] == "error" or (str(r.get("diffs") or "").isdigit() and int(r["diffs"]) > 40)


def main():
    a = sys.argv[1:]
    if a and a[0] == "probe":
        import bestof
        import difflib
        for w in a[1:]:
            t = Path(bestof.get(w)["path"]).read_text(errors="replace")
            print("#####", w)
            for lab, new in variants(t):
                print("--", lab)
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
                       src=sys.modules[__name__], rowpred=_vfar() if "--vfar" in a else None)
    elif a and a[0] == "count":
        import bestof
        t0 = time.time()
        n = k = d0 = d1 = 0
        for r in bestof.table().values():
            if r["status"] not in ("differ", "error"):
                continue
            try:
                t = Path(r["path"]).read_text(errors="replace")
            except OSError:
                continue
            n += 1
            d0 += len(DECL.findall(t))
            v = variants(t)
            k += bool(v)
            if v:
                d1 += len(DECL.findall(v[-1][1]))
        print("%d rows, %d with a variant; (...) decls %d -> %d in those (%.1f s)" % (n, k, d0, d0 - (d0 - d1), time.time() - t0))


if __name__ == "__main__":
    main()
