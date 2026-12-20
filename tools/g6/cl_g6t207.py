"""cl_g6t207 (g6t207): diffcluster3 ranks 49/36: 'p = new(size, heap); if (p != 0) { inlined ctor }' -> new T(args).

The game keeps the new's result in r0 (cmp r0, #0) where a draft copies it first (movs Ra, r0): the source was
'new (heap) T(args)' with T's constructor inlined. A m2c draft's block after the allocating new (code.bin
v1.4 0x001235A8 or a module's import stub of it) that stores a vtable at +0 of the new object names T (the
vtable's class); the rest must be T's constructor:
  X = <Base ctor>(X, a...);       -> ': Base(a...)' (Base = T's header base; mangled C1/C2 name or ctors.csv)
  M2C_FIELD(X, t *, off) = v;     -> 'member = v;' (ctorgen.layout of T's header)
  the vtable store                -> dropped (the compiler's)
Non-constant values become the constructor's parameters (T's header must declare a ctor with that many). The
variant defines 'inline T::T(params) ...' in the draft (landing moves it into T's header) and replaces the
block with 'X = (type) new ((Unk_main_Heap *) heap) T(args);' (include/HeapNew.h). Refused when T's ctor is
already defined in src (an inline header definition would drop that out-of-line match).

  python3 -I tools/g6/cl_g6t207.py scan LIST...           reasons per new block (LIST: where d path lines)
  python3 -I tools/g6/cl_g6t207.py try WHERE...           variants judged against bestof's draft
  python3 -I tools/g6/cl_g6t207.py --rescore [--all]      rank 49/36 members' variants judged, offered to bestof
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import csv
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE.parent), str(HERE)]
ROOT = HERE.parent.parent
G6 = Path(f"{_G6_ROOT}")
REASONS = collections.Counter()
_C = {}


def _news():
    if "new" not in _C:
        s = {"sub_main_001235A8"}
        for r in csv.DictReader(open(ROOT / "config/as-rev2/imports.csv")):
            if r["main"] == "001235A8":
                s.add("sub_%s_%s" % (r["module"], r["stub"]))
        _C["new"] = s
    return _C["new"]


def _vt():
    if "vt" not in _C:
        import honest
        _C["vt"] = set(honest.vtable_symbols())
    return _C["vt"]


def _defined():
    """classes whose constructor is defined in src (an out-of-line match we must keep)."""
    if "def" not in _C:
        s = set()
        rx = re.compile(r"^(?:inline\s+)?(\w+)::(\w+)\(", re.M)
        for p in (ROOT / "src").rglob("*.cpp"):
            for a, b in rx.findall(p.read_text(encoding="utf-8", errors="replace")):
                if a == b:
                    s.add(a)
        _C["def"] = s
    return _C["def"]


def _ctors():
    if "ct" not in _C:
        import ctorgen
        _C["ct"] = ctorgen.ctors()
    return _C["ct"]


BLOCK = re.compile(r"^(\s*)(\w+) = (\w+)\((0x[0-9A-Fa-f]+|\d+), ([^;\n]*)\);\n\1if \(\2 != 0\) \{\n(.*?)\n\1\}\n", re.M | re.S)
CONST = re.compile(r"^(?:\(\w+\) ?)?-?(?:0x[0-9A-Fa-f]+|\d+)U?$")
FLD = re.compile(r"^M2C_FIELD\((\w+), ([\w ]+\*+), (0x[0-9A-Fa-f]+|\d+)\) = (.+);$")


def _split_args(s):
    out, d, cur = [], 0, ""
    for ch in s:
        if ch == "," and d == 0:
            out.append(cur.strip()); cur = ""
            continue
        d += ch in "(["
        d -= ch in ")]"
        cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def _stub(am):
    """(module, v1.4 address) of a sub_ name; a module's import stub resolved to its code.bin target."""
    mod, a = am.group(1) or "code.bin", am.group(2)
    if mod != "code.bin":
        if "imp" not in _C:
            _C["imp"] = {(r["module"], r["stub"]): r["main"] for r in csv.DictReader(open(ROOT / "config/as-rev2/imports.csv"))
                         if r["tmodule"] == "code.bin" and r["main"]}
        if (mod, a) in _C["imp"]:
            return ("code.bin", int(_C["imp"][(mod, a)], 16))
    return (mod, int(a, 16))


def _vt_class(sym):
    m = re.fullmatch(r"data_(?:(\w+?)_)?([0-9A-F]{8})", sym)
    return "Unk_%s_vtable_%s" % (m.group(1) or "main", m.group(2)) if m else None


def convert(x, size, body, mod):
    """(class, header path, base init args, [(member, value)], [nonconstant values]) or a reason string."""
    import ctorgen
    stmts = [l.strip() for l in body.split("\n") if l.strip()]
    vt = [s for s in stmts if re.fullmatch(r"M2C_FIELD\(%s, s32 \*\*?, 0\) = &?(data_\w+);" % x, s)]
    if len(vt) != 1:
        return "no vtable store at +0"
    sym = re.search(r"(data_\w+);", vt[0]).group(1)
    cls = _vt_class(sym)
    if sym not in _vt() or not cls:
        return "stored value not a vtable"
    L = ctorgen.layout(cls)
    if L is None:
        return "no parsable header"
    if cls in _defined():
        return "ctor defined in src"
    if L["size"] != int(size, 0):
        return "size differs from the header (%d != %s)" % (L["size"], size)
    base, binit, mem, params = L["base"], None, [], []
    CT, REV2, BY = _ctors()
    for s in stmts:
        if s == vt[0]:
            continue
        cm = re.fullmatch(r"(?:%s = )?(\w+)\(%s(?:, (.*))?\);" % (x, x), s)
        if cm and binit is None and not mem:
            f = cm.group(1)
            mm = re.match(r"_ZN(\d+)(\w+?)C[12]E", f)
            if mm:
                bc = f[len("_ZN") + len(mm.group(1)):][:int(mm.group(1))]
            else:
                am = re.fullmatch(r"sub_(?:main_)?(?:(\w+?)_)?([0-9A-F]{8})", f)
                r = CT.get(_stub(am)) if am else None
                bc = r["class"] if r and r["kind"] == "ctor" else None
            if not base or bc != base:
                return "first call is not the base ctor"
            binit = _split_args(cm.group(2) or "")
            continue
        fm = FLD.fullmatch(s)
        if not fm or fm.group(1) != x:
            return "statement not a member store"
        e = ctorgen.member_at(L, int(fm.group(3), 0), ctorgen.pointee_width(fm.group(2)))
        if e is None:
            return "missing member"
        mem.append((e, fm.group(4)))
    if base and binit is None:
        bl = ctorgen.layout(base)
        if bl is None:
            return "base unparsable"
    for v in (binit or []) + [v for _, v in mem]:
        if not CONST.match(v) and v not in params:
            if re.search(r"\b%s\b|M2C_" % x, v):
                return "value uses the object"
            params.append(v)
    dl = [d for d in L["decls"] if len([p for p in d[0].split(",") if p.strip() and p.strip() != "void"]) == len(params)]
    if not dl:
        return "no header ctor declaration with %d params" % len(params)
    return cls, L["path"], binit, mem, params, dl[0][0]


def variants(text):
    out = []
    for m in BLOCK.finditer(text):
        ind, x, fn, size, heap, body = m.groups()
        if fn not in _news():
            continue
        r = convert(x, size, body, None)
        if isinstance(r, str):
            REASONS[r] += 1
            continue
        cls, path, binit, mem, params, decl = r
        pl = [p.strip() for p in decl.split(",") if p.strip() and p.strip() != "void"]
        names = [re.split(r"[\s*&]+", p)[-1] or "p%d" % i for i, p in enumerate(pl)]
        sub = dict(zip(params, names))
        rep = lambda v: sub.get(v, v)
        init = " : %s(%s)" % (_lay_base(cls), ", ".join(rep(a) for a in binit)) if binit is not None else ""
        ctor = "inline %s::%s(%s)%s {\n%s}\n" % (cls, cls, decl, init, "".join("    %s = %s;\n" % (e, rep(v)) for e, v in mem))
        dm = re.search(r"^\s+([\w ]+?\*?) ?\b%s;$" % x, text, re.M)
        cast = "(%s) " % dm.group(1).strip() if dm else ""
        args = ", ".join("(%s) %s" % (" ".join(p.split()[:-1]) if len(p.split()) > 1 else p, v) for p, v in zip(pl, params))
        new = "%s%s = %snew ((Unk_main_Heap *) %s) %s(%s);\n" % (ind, x, cast, heap, cls, args)
        inc = path.relative_to(ROOT / "include")
        t = text[:m.start()] + new + text[m.end():]
        fd = re.search(r'^extern "C" [^\n]*\{$', t, re.M)
        head = '#include "HeapNew.h"\n#include "%s"\n%s\n' % (inc, ctor)
        t = t[:fd.start()] + head + t[fd.start():]
        REASONS["variant"] += 1
        out.append(("g207_newctor", t))
    return out


CT_OF = {"s8": "s8", "u8": "u8", "s16": "s16", "u16": "u16", "s32": "s32", "u32": "u32", "f32": "f32"}


def _slots(text, cls):
    n = 0
    for l in text.split("\n"):
        s = l.strip()
        if s.startswith("virtual ~"):
            n += 2
        elif s.startswith("virtual "):
            n += 1
    return n


def _users(names):
    """names used outside their own header (src, other headers)."""
    used = set()
    rx = re.compile(r"\b(%s)\b" % "|".join(map(re.escape, names))) if names else None
    if not rx:
        return used
    for p in list((ROOT / "src").rglob("*.cpp")) + list((ROOT / "include").rglob("*.h")):
        for n in set(rx.findall(p.read_text(encoding="utf-8", errors="replace"))):
            if p.stem != n:
                used.add(n)
    return used


def fix_header(cls, base, stores, ptypes):
    """the header of a typeinfer class D rewritten as 'struct D : public base' (pads below the base's size
    dropped, slots the base already has dropped), u8 pads carved for the inlined ctor's stores, and a ctor
    declaration D(ptypes); new text or a reason."""
    import ctorgen
    p = ctorgen.header_index().get(cls)
    B = ctorgen.layout(base)
    if not p or B is None:
        return "no header / base unparsable"
    t = p.read_text(encoding="utf-8", errors="replace")
    if "typeinfer" not in t and "Typed by" not in t:
        return "not a typeinfer header"
    hm = re.search(r"^struct %s \{\n(.*?)^\};" % re.escape(cls), t, re.M | re.S)
    if not hm:
        return "no plain struct"
    bp = ctorgen.header_index().get(base)
    bslots = _slots(bp.read_text(encoding="utf-8", errors="replace"), base) if not B["base"] else None
    if bslots is None:
        return "base has a base"
    bsize, out = B["size"], []
    for l in hm.group(1).split("\n"):
        s = l.strip()
        vm = re.match(r"virtual void vf(\d+)\(\);", s)
        if vm:
            if int(vm.group(1)) >= bslots:
                out.append(l)
            continue
        pm = re.match(r"u8 unk_([0-9A-Fa-f]+)\[(0x[0-9A-Fa-f]+|\d+)\];(.*)$", s)
        fm = re.match(r"[\w:]+\s*\**\s*\w+;\s*//\s*\+0x([0-9A-Fa-f]+)", s)
        if pm:
            o, n = int(pm.group(1), 16), int(pm.group(2), 0)
            if o < bsize:
                if o + n <= bsize:
                    continue
                n, o = o + n - bsize, bsize
            out.append((o, n, pm.group(3)))
            continue
        if fm and int(fm.group(1), 16) < bsize:
            return "a member below the base's size"
        out.append(l)
    for off, w, ty in sorted(stores):
        for i, e in enumerate(out):
            if isinstance(e, tuple) and e[0] <= off and off + w <= e[0] + e[1]:
                if off % w:
                    return "unaligned store"
                o, n, c = e
                rep = []
                if off > o:
                    rep.append((o, off - o, ""))
                rep.append("    %s m_%X;   // +0x%X [ctor]" % (ty, off, off))
                if o + n > off + w:
                    rep.append((off + w, o + n - off - w, c))
                out[i:i + 1] = rep
                break
    lines = []
    for e in out:
        lines.append("    u8 unk_%X[0x%x];%s" % (e[0], e[1], e[2]) if isinstance(e, tuple) else e)
    while lines and not lines[0].strip():
        lines.pop(0)
    decl = "    %s(%s);   // inlined into its 'new' sites (g6t207)" % (cls, ", ".join("%s p%d" % (q, i) for i, q in enumerate(ptypes)))
    body = "\n".join([decl] + lines)
    inc = '#include "%s"\n' % bp.relative_to(ROOT / "include")
    nt = t[:hm.start()] + "struct %s : public %s {\n%s\n};" % (cls, base, body) + t[hm.end():]
    nt = nt.replace('#include "types.h"\n', '#include "types.h"\n' + inc, 1)
    return nt


def prep(lists, write):
    """headers fixed for the rank members' inlined ctors whose class lacks its base (typeinfer headers used
    nowhere else)."""
    import ctorgen
    CT, REV2, BY = _ctors()
    cand = {}
    for lst in lists:
        for line in open(lst):
            w, d, p = line.split()[:3]
            t = Path(p).read_text(encoding="utf-8", errors="replace")
            for m in BLOCK.finditer(t):
                ind, x, fn, size, heap, body = m.groups()
                if fn not in _news():
                    continue
                st = [l.strip() for l in body.split("\n") if l.strip()]
                vt = [s for s in st if re.fullmatch(r"M2C_FIELD\(%s, s32 \*\*?, 0\) = &?(data_\w+);" % x, s)]
                cm = re.fullmatch(r"(?:%s = )?(\w+)\(%s(?:, (.*))?\);" % (x, x), st[0]) if st else None
                if len(vt) != 1 or not cm:
                    continue
                cls = _vt_class(re.search(r"(data_\w+);", vt[0]).group(1))
                L = ctorgen.layout(cls) if cls else None
                if not L or L["base"]:
                    continue
                f = cm.group(1)
                mm = re.match(r"_ZN(\d+)(\w+?)C[12]E", f)
                if mm:
                    bc = f[3 + len(mm.group(1)):][:int(mm.group(1))]
                else:
                    am = re.fullmatch(r"sub_(?:main_)?(?:(\w+?)_)?([0-9A-F]{8})", f)
                    r = CT.get(_stub(am)) if am else None
                    bc = r["class"] if r and r["kind"] == "ctor" else None
                B = ctorgen.layout(bc) if bc else None
                if not B or not B["decls"]:
                    REASONS["prep: base ctor class unknown"] += 1
                    continue
                bargs = _split_args(cm.group(2) or "")
                bdecl = [d for d in B["decls"] if len([q for q in d[0].split(",") if q.strip() and q.strip() != "void"]) == len(bargs)]
                if not bdecl:
                    REASONS["prep: base ctor arity"] += 1
                    continue
                bpt = [" ".join(q.split()[:-1]) for q in bdecl[0][0].split(",") if q.strip() and q.strip() != "void"]
                stores, pt, seen, bad = [], [], [], None
                for a, ty in zip(bargs, bpt):
                    if not CONST.match(a) and a not in seen:
                        seen.append(a); pt.append(ty)
                for s in st[1:]:
                    if s == vt[0]:
                        continue
                    fm = FLD.fullmatch(s)
                    if not fm or fm.group(1) != x:
                        bad = "prep: statement not a member store"
                        break
                    ty = fm.group(2).strip()[:-1].strip()
                    ty = CT_OF.get(ty, "void*" if ty.endswith("*") else None)
                    if not ty:
                        bad = "prep: store type"
                        break
                    if not CONST.match(fm.group(4)):
                        bad = "prep: non-constant member value"
                        break
                    stores.append((int(fm.group(3), 0), ctorgen.SZ.get(ty, 4), ty))
                if bad:
                    REASONS[bad] += 1
                    continue
                cand.setdefault(cls, (bc, set(), pt, w))[1].update(stores)
    used = _users(sorted(cand))
    done = 0
    for cls, (bc, stores, pt, w) in sorted(cand.items()):
        if cls in used:
            REASONS["prep: class used elsewhere"] += 1
            continue
        nt = fix_header(cls, bc, sorted(stores), pt)
        if not nt.startswith("#") and "\n" not in nt:
            REASONS["prep: " + nt] += 1
            continue
        done += 1
        if write:
            ctorgen.header_index()[cls].write_text(nt, encoding="utf-8")
        elif done <= 2:
            print(nt)
    print("prep: %d classes, %d headers %s; %s" % (len(cand), done, "written" if write else "(dry)", dict(REASONS)))


LISTS = [G6 / "farm/g6t202/m49.txt", G6 / "farm/g6t202/m36.txt"]


def rescore(workers, every=False):
    """variants of the rank 49/36 members' best drafts (every differ/error with every) judged; better ones
    offered to bestof (origin cl_g6t207); rows in farm/cl_g6t207.tsv."""
    import time
    import bestof
    import match
    import timing
    t0 = time.time()
    work = G6 / "cache" / "cl_g6t207" / "judge"
    work.mkdir(parents=True, exist_ok=True)
    rows = [r for r in bestof.table().values() if r["status"] in ("differ", "error")]
    if not every:
        mem = {l.split()[0] for f in LISTS for l in open(f)}
        rows = [r for r in rows if r["where"] in mem]
    jobs, meta = [], []
    for r in rows:
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        m = match.row_marker(text, r["where"])
        if not m:
            continue
        for lab, new in variants(text):
            q = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), lab))
            jobs.append((str(q), [(match.canon_where(m.group(1)), m.group(2))], new))
            meta.append((r, lab, new))
    t1 = time.time()
    res = match.check_parallel(jobs, workers=workers) if jobs else []
    t2 = time.time()
    best, closer, words = {}, 0, 0
    for (r, lab, new), (results, tricks) in zip(meta, res):
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else ("differ" if st in ("match", "match?") else st)
        print(r["where"], lab, st, d, "was", r["status"], r["diffs"])
        if st not in ("match", "differ"):
            continue
        sc = (0 if st == "match" else 1, d if st == "differ" else 0)
        old = (0 if r["status"] == "match" else 1 if r["status"] == "differ" else 2, int(r["diffs"]) if r["status"] == "differ" else 0)
        if sc < old and (r["where"] not in best or sc < best[r["where"]][0]):
            best[r["where"]] = (sc, st, d, lab, new, r)
    for w, (sc, st, d, lab, new, r) in best.items():
        if r["status"] == "differ":
            closer += 1
            words += int(r["diffs"]) - (d if st == "differ" else 0)
    better = [(w, st, d if st == "differ" else 0, int(r["size"] or 0), new) for w, (sc, st, d, lab, new, r) in best.items()]
    kept = bestof.offer(better, "cl_g6t207") if better else 0
    with open(G6 / "farm" / "cl_g6t207.tsv", "w") as f:
        f.write("where\tvariant\tstatus\tdiffs\told_status\told_diffs\tsize\n")
        for w, (sc, st, d, lab, new, r) in sorted(best.items()):
            f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\n" % (w, lab, st, d, r["status"], r["diffs"], r["size"]))
    msg = "%d variants, %d better (%d match, %d closer by %d words), %d kept" % (
        len(jobs), len(best), sum(b[1] == "match" for b in best.values()), closer, words, kept)
    timing.log("cl_g6t207", t2 - t1, 0, len(jobs), msg)
    print("cl_g6t207: %s; gen %.1f s, judge %.1f s; %s" % (msg, t1 - t0, t2 - t1, dict(REASONS)))


def _lay_base(cls):
    import ctorgen
    return ctorgen.layout(cls)["base"]


def main():
    if "--rescore" in sys.argv:
        import os
        rescore(len(os.sched_getaffinity(0)), "--all" in sys.argv)
        return
    if sys.argv[1] == "scan":
        n = 0
        for lst in sys.argv[2:]:
            for line in open(lst):
                w, d, p = line.split()[:3]
                vs = variants(Path(p).read_text(encoding="utf-8", errors="replace"))
                n += bool(vs)
        print(n, "drafts with a variant;", dict(REASONS.most_common()))
    elif sys.argv[1] == "prep":
        prep([a for a in sys.argv[2:] if not a.startswith("--")], "--write" in sys.argv)
    elif sys.argv[1] == "show":
        for lab, t in variants(Path(sys.argv[2]).read_text(encoding="utf-8", errors="replace")):
            print(t[t.find("#include \"HeapNew.h\""):][:1500])


if __name__ == "__main__":
    main()
