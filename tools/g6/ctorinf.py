"""ctor-row class inference (g6t724, A5 cls:ctor): turn the run of word stores an m2c draft has after an allocation
(if (p != 0) { M2C_FIELD(p, T, off) = v; ... }) into a real class built with placement new.

The class is read off the stores: a vtable word, plain members (type from the stored variable or the store width),
and nw::ut::MoveArray members where the game clears a capacity/kind word with and+bic #0xc0000000
(include/nw_ut_MoveArray_g6t697.h). The members below the first array go into a base class: armcc only gives the
game's single load/and/bic/store per array when the owner has a base (flat owner: and / stm / bic / str).

usage: ctorinf.py census                 MoveArray family rows and which of them the generator can rewrite
       ctorinf.py gen --out DIR [--nojudge] [--land] [--inc DIR] [WHERE ...]
           every variant (flat / chain / chain_root4) of every rewritable row, judged in one batch; --land writes the
           header of each winner into --inc (default include/) and the draft into DIR/final (offer with hand_judge)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES, in_work_scope  # g6t800: one work-scope rule (game + lib-nw)
import sys, re, csv, argparse, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
BEST = f"{_G6_ROOT}/cache/sweep/best.tsv"
STORE = re.compile(r"^(\s*)M2C_FIELD\((\w+), ([\w ]+?\**), (0x[0-9A-Fa-f]+|\d+)\) = (.+);\s*$")
BITS = re.compile(r"^\(s32\) \(M2C_FIELD\((\w+), s32 \*, (0x[0-9A-Fa-f]+|\d+)\) & 0xC0000000 & ~0xC0000000\)$")
WIDTH = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "f32": 4}


class Refuse(Exception):
    pass


VTSTORE = re.compile(r"^&\w+$")
NULLTEST = re.compile(r"^\s*if \((\w+) != (?:0|NULL)\) \{\s*$")


def find_run(lines):
    """(first, last+1, base) of the longest run of consecutive stores through one base variable that looks like an
    inlined constructor (an array word, or two vtable stores at +0) and sits right under 'if (base != 0) {': the
    null test placement new makes. A run on a plain pointer (a constructor's own this) is not rewritten: placement
    new would add a test the game does not have."""
    best = None
    n = 0
    while n < len(lines):
        m = STORE.match(lines[n])
        if not m:
            n += 1
            continue
        base, e = m.group(2), n
        bits = vts = 0
        while e < len(lines):
            k = STORE.match(lines[e])
            if not k or k.group(2) != base:
                break
            bits += bool(BITS.match(k.group(5)))
            vts += bool(int(k.group(4), 0) == 0 and VTSTORE.match(k.group(5).strip()))
            e += 1
        t = NULLTEST.match(lines[n - 1]) if n else None
        if (bits or vts >= 2) and vts and t and t.group(1) == base and (best is None or e - n > best[1] - best[0]):
            best = (n, e, base)
        n = e
    return best


def var_type(text, name):
    """declared type of a parameter or local of the draft"""
    m = re.search(r"(?:^|[(,;{]\s*)((?:const )?[\w:]+(?: ?\*+)?)\s*\b%s\b\s*[,;)=]" % re.escape(name), text, re.M)
    if not m:
        raise Refuse("no declaration of %s" % name)
    t = m.group(1).strip()
    if t in ("return", "else"):
        raise Refuse("no declaration of %s" % name)
    return t


def infer(text, lines, run):
    """members of the object: list of (offset, kind, type, value) sorted by offset"""
    a, b, base = run
    stores, vt, order = {}, [], []
    alloc = None
    for back in range(a - 1, max(a - 6, -1), -1):       # the allocation: base = (*X)->slot8(X, size, alignment)
        am = re.match(r"^\s*%s = M2C_FIELD\(\*(\w+), u8 \*\(\*\*\)\(u8 \*\*, s32, s32\), 8\)\(\1, " % re.escape(base), lines[back])
        if am:
            alloc = am.group(1)
            break
    for pos, ln in enumerate(lines[a:b]):
        m = STORE.match(ln)
        ptr, off, val = m.group(3).strip(), int(m.group(4), 0), m.group(5).strip()
        if not ptr.endswith("*"):
            raise Refuse("store type %s" % ptr)
        elem = ptr[:-1].strip()
        if off == 0 and re.fullmatch(r"&\w+", val):
            vt.append((pos, val[1:]))
            continue
        order.append((pos, off))
        if BITS.match(val):
            stores[off] = ("bits", "u32", None)
            continue
        if off in stores:
            raise Refuse("offset 0x%x stored twice" % off)
        if re.fullmatch(r"-?(0x[0-9A-Fa-f]+|\d+)", val):
            if elem.endswith("*"):
                if int(val, 0):
                    raise Refuse("non-zero constant pointer")
                elem = "void *"
            elif elem not in WIDTH:
                raise Refuse("store type %s" % elem)
            stores[off] = ("const", elem, val)
        elif re.fullmatch(r"[A-Za-z_]\w*", val):
            if val == alloc:
                stores[off] = ("var", "nw::os::IAllocator *", "(nw::os::IAllocator *)" + val)
            else:
                stores[off] = ("var", var_type(text, val), val)
        else:
            raise Refuse("value %s" % val[:40])
    if not vt:
        raise Refuse("no vtable store")
    mem, used = [], set()
    span = {}
    for off in sorted(o for o, s in stores.items() if s[0] == "bits"):
        want = [off - 8, off - 4]
        if any(stores.get(o, ("",))[0] != "const" or int(stores[o][2], 0) or o in used for o in want):
            raise Refuse("array at 0x%x: elements/end not zeroed" % (off - 8))
        nxt = stores.get(off + 4, ("", ""))
        full = nxt[0] == "const" and WIDTH.get(nxt[1], 4) == 4 and not int(nxt[2], 0) and stores.get(off + 12, ("",))[0] != "bits"
        used.update(want + [off] + ([off + 4] if full else []))
        span[off - 8] = want + [off] + ([off + 4] if full else [])
        mem.append((off - 8, "array" if full else "range", "nw::ut::MoveArray<void *>" if full else "nw::ut::MoveArrayRange<void *>", None))
    for off, (kind, typ, val) in stores.items():
        if off not in used:
            mem.append((off, kind, typ, val))
    mem.sort()
    end = 4
    for off, kind, typ, val in mem:
        size = 16 if kind == "array" else 12 if kind == "range" else WIDTH.get(typ, 4)
        if off < end or off % min(size, 4):
            raise Refuse("member at 0x%x overlaps or is misaligned" % off)
        end = off + size
    # level boundaries: the class of vtable store i owns the members from the lowest offset on such that every member
    # at or above it is stored wholly after that vtable store (the scheduler moves the store, never across its members)
    first = {}
    for pos, off in order:
        first.setdefault(off, pos)
    mfirst = {m[0]: min(first[o] for o in span.get(m[0], [m[0]])) for m in mem}
    bounds = []
    for pos, name in vt:
        b_ = None
        for off, kind, typ, val in reversed(mem):
            if mfirst[off] < pos:
                break
            b_ = off
        bounds.append(b_ if b_ is not None else end)
    for i in range(len(bounds) - 2, -1, -1):
        bounds[i] = min(bounds[i], bounds[i + 1])
    return mem, [n for p_, n in vt], bounds


VARIANTS = ("flat", "chain", "chain_root4")


def levels_of(mem, bounds, variant):
    """member lists per class, root first. flat: g6t724's first form (base = members below the first array or, with
    no array, below the first boundary). chain: one class per vtable store. chain_root4: the same with the word at
    +4 alone in a root class (nw::gfx objects: GfxObject keeps the allocator; its vtable store is not in the code)."""
    arrs = [o for o, k, t, v in mem if k in ("array", "range")]
    if variant == "flat":
        cut = min(arrs) if arrs else bounds[0]
        return [[m for m in mem if m[0] < cut], [m for m in mem if m[0] >= cut]]
    cuts = sorted(set(bounds))
    lv, lo = [], 0
    for c in cuts:
        lv.append([m for m in mem if lo <= m[0] < c]); lo = c
    lv.append([m for m in mem if m[0] >= lo])
    while len(lv) < len(bounds) + 1:
        lv.append([])
    if variant == "chain_root4":
        if not lv[0] or lv[0][0][0] != 4 or len(lv[0]) < 2:
            raise Refuse("no word at +4 to split off")
        lv = [lv[0][:1], lv[0][1:]] + lv[1:]
    if not lv[0]:
        lv = lv[1:]
    if len(lv) < 2:
        raise Refuse("one level only")
    return lv


def emit(where, mem, vt, bounds, variant):
    """(class name, header text, constructor argument list)"""
    name = "Unk_main_ctor_%s" % where[2:]
    lv = levels_of(mem, bounds, variant)

    def decl(ms):
        return "".join("    %s%sm_%02X;\n" % (t, "" if t.endswith("*") else " ", o) for o, k, t, v in ms)

    def pname(v):
        return re.sub(r"^\(.*\)", "", v)

    def inits(ms):
        return ["m_%02X(%s)" % (o, pname(v)) for o, k, t, v in ms if k in ("const", "var")]

    def params(ms):
        vs = []
        for o, k, t, v in ms:
            if k == "var" and v not in [x[1] for x in vs]:
                vs.append((t, v))
        return vs
    sig = lambda ps: ", ".join("%s%s%s" % (t, "" if t.endswith("*") else " ", pname(v)) for t, v in ps)
    guard_tag = "UNK_MAIN_CTOR_%s_H" % where[2:]
    h = ["// ctorinf (g6t724): classes read off the constructor chain inlined in code.bin %s (tools/g6/ctorinf.py," % where,
         "// form %s). vtable word(s) stored, base first: %s. Members are named by offset; the levels are cut where" % (variant, ", ".join(vt)),
         "// the game stores the next vtable word.",
         "#ifndef %s" % guard_tag, "#define %s" % guard_tag, "#include <stddef.h>", '#include "types.h"', '#include "nw_ut_MoveArray_g6t697.h"', ""]
    prev, sofar = None, []
    for n, ms in enumerate(lv):
        cn = name if n == len(lv) - 1 else "%s_Base%d" % (name, n)
        sofar = sofar + ms
        ps = params(sofar)
        il = (["%s(%s)" % (prev[0], ", ".join(pname(v) for t, v in prev[1]))] if prev else []) + inits(ms)
        h += ["class %s%s {" % (cn, " : public %s" % prev[0] if prev else ""), "public:",
              "    %s(%s)%s {}" % (cn, sig(ps), (" : " + ", ".join(il)) if il else ""),
              "    virtual ~%s();" % cn]
        if not prev:
            h.append("    static void *operator new(size_t, void *mem) throw() { return mem; }")
        if ms:
            h.append(decl(ms).rstrip("\n"))
        h += ["};", ""]
        prev = (cn, ps)
    h += ["#endif", ""]
    return name, "\n".join(h), [v for t, v in prev[1]]


def gen_text(where, text, variant="flat", inline=False):
    """(new draft, header name, header text) or raises Refuse. inline=True puts the classes into the draft itself:
    for judging a variant only (an offered draft takes the header form: one shared header per class)."""
    lines = text.split("\n")
    run = find_run(lines)
    if not run:
        raise Refuse("no constructor store run under a null test")
    a, b, base = run
    mem, vt, bounds = infer(text, lines, run)
    name, header, args = emit(where, mem, vt, bounds, variant)
    indent = STORE.match(lines[a]).group(1)
    new = lines[:a] + ["%snew (%s) %s(%s);" % (indent, base, name, ", ".join(args))] + lines[b:]
    out = "\n".join(l for l in new if not l.startswith("//@flags"))
    inc = header if inline else '#include "%s.h"' % name
    if '#include "types.h"' not in out:
        raise Refuse("no types.h include line to extend")
    out = out.replace('#include "types.h"', '#include "types.h"\n' + inc, 1)
    return out, name + ".h", header


def family():
    import k1_g6t697 as k
    return k.family(BEST)


def census(a):
    t = time.time()
    fam = family()
    can = 0
    for r, offs in fam:
        try:
            gen_text(r["where"], Path(r["path"]).read_text())
            why = "ok"; can += 1
        except Refuse as e:
            why = "refuse: %s" % e
        except OSError as e:
            why = "no draft"
        print("%s\t%s\t%s\t%s\t%s" % (r["where"], r["origin"], r["diffs"], r.get("aligned", ""), why))
    sys.stderr.write("ctorinf census: %d family rows, %d rewritable, %.1f s\n" % (len(fam), can, time.time() - t))


def candidates(where_list):
    """unmatched code.bin rows whose m2c draft has a rewritable run: (row, text)"""
    for r in csv.DictReader(open(BEST), delimiter="\t"):
        if where_list and r["where"] not in where_list:
            continue
        if r["status"] in ("match", "hack", "match?") or not r["where"].startswith("0x"):
            continue
        try:
            text = Path(r["path"]).read_text()
        except OSError:
            continue
        if "M2C_FIELD" not in text or " = &" not in text:
            continue
        yield r, text


def gen(a):
    """write every variant of every rewritable row (classes inline) and judge them in one batch; with --land the best
    variant of each row that beats the kept draft goes to DIR/final/<where>.cpp + its header in --inc"""
    t = time.time()
    out = Path(a.out); out.mkdir(parents=True, exist_ok=True)
    jobs, why = [], {}
    for r, text in candidates(a.where):
        for v in VARIANTS:
            try:
                new, hname, header = gen_text(r["where"], text, v, inline=True)
            except Refuse as e:
                why.setdefault(r["where"], []).append("%s: %s" % (v, e))
                continue
            (out / ("%s.%s.cpp" % (r["where"], v))).write_text(new)
            jobs.append((r, v, new))
    seen = set(j[0]["where"] for j in jobs)
    for w, es in why.items():
        if w not in seen and (a.where or a.verbose):
            sys.stderr.write("%s refused: %s\n" % (w, es[0]))
    sys.stderr.write("ctorinf gen: %d rows, %d variant drafts in %s, %.1f s\n" % (len(seen), len(jobs), out, time.time() - t))
    if a.nojudge or not jobs:
        return
    t = time.time()
    import bestof
    sym = lambda text: re.search(r"^//! \S+ (\S+)", text, re.M).group(1)
    jobs = [j for j in jobs if in_work_scope(j[0]["where"])]      # g6t800: work scope only
    got = bestof.judge([(r["where"], sym(new), new) for r, v, new in jobs], "g6t724")
    res = {}
    for (r, v, new), g in zip(jobs, got):
        words = g[2] if g and g[1] in ("differ", "match") and str(g[2]).isdigit() else None
        al = bestof.ALIGNED.get((g[0], bestof._key(g[4]))) if g else None
        res.setdefault(r["where"], []).append((v, words, al, r))
    sys.stderr.write("ctorinf judge: %d drafts, %.1f s\n" % (len(jobs), time.time() - t))
    num = lambda x: int(x) if str(x).isdigit() else 0
    better = 0
    lst = open(out / "list.tsv", "w")
    (out / "final").mkdir(exist_ok=True)
    for w, vs in sorted(res.items()):
        r = vs[0][3]
        kept = num(r["diffs"]) + num(r.get("aligned"))
        ok = [(wd + num(al), v) for v, wd, al, _ in vs if wd is not None]
        best = min(ok) if ok else None
        print("%s\tkept %s/%s\t%s" % (w, r["diffs"], r.get("aligned", ""), "\t".join("%s %s/%s" % (v, wd, al) for v, wd, al, _ in vs)))
        if best and best[0] < kept:
            better += 1
            new, hname, header = gen_text(w, Path(r["path"]).read_text(), best[1])
            (out / "final" / (w + ".cpp")).write_text(new)
            lst.write("%s\t%s\t%s\t%d\t%d\n" % (w, out / "final" / (w + ".cpp"), best[1], kept, best[0]))
            if a.land:
                (Path(a.inc) / hname).write_text(header)
    lst.close()
    sys.stderr.write("ctorinf: %d of %d rows better than kept (units = words + aligned); list %s\n" % (better, len(res), out / "list.tsv"))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    sub.add_parser("census")
    g = sub.add_parser("gen"); g.add_argument("--out", required=True); g.add_argument("--inc", default=str(HERE.parent.parent / "include")); g.add_argument("where", nargs="*")
    g.add_argument("--nojudge", action="store_true"); g.add_argument("--land", action="store_true"); g.add_argument("--verbose", action="store_true")
    a = ap.parse_args()
    {"census": census, "gen": gen}[a.cmd](a)


if __name__ == "__main__":
    main()
