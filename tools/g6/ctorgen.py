"""ctorgen.py (g6t135): m2c drafts that store a vtable by hand -> real C++ constructors / destructors.

A draft 'extern "C" T *sub_X(T *arg0, ...) { M2C_FIELD(arg0, s32 **, 0) = &data_<vtable>; ... return arg0; }'
whose function is a ctor/dtor of class C (config/<main>/ctors.csv) becomes 'C::C(params) { members... }' /
'C::~C() { ... }' written against C's header (include/**/<C>.h): armcc then stores the vptr itself (probe:
code.bin 0x0010B550 matches with the store scheduled exactly where the game has it, between the field stores).

  M2C_FIELD(arg0, T *, off)  -> the member at off (header offset comment, unk_<off> name, or the computed layout)
  arg0 + off                 -> &member / unk_ array
  the vtable store, 'return arg0;'   -> dropped (the compiler emits them)
  sub_X() with no arguments  -> variants () and (this) (m2c leaves a call taking the untouched r0 empty)
  the base ctor (C's header base's ctor, ctors.csv) as a call -> dropped (the implicit base initialiser)
  the base dtor (the header base's ctors.csv dtor) as a call of a dtor -> dropped (the compiler calls it)
Anything else (secondary vptr, no header, a member missing at an offset, another class's ctor/dtor called)
refuses the draft with a reason. Variants are judged with match.check_parallel (honest lint on).

  python3 -I tools/g6/ctorgen.py gen LIST.tsv [--out DIR]   # LIST: where<TAB>...<TAB>path (draft); writes DIR/<where>_<n>.cpp
  python3 -I tools/g6/ctorgen.py judge [--out DIR]          # judge every variant; DIR/best.tsv: where status diffs path
  python3 -I tools/g6/ctorgen.py land [--out DIR]           # stage best.tsv matches in src/*/ctorgen, record (g6t155)
  python3 -I tools/g6/ctorgen.py dslots                     # config/g6/typeinfer_dslots.txt (typeinfer input, g6t145)

dslots: a class whose primary vtable's slot 1 calls slot 0 (D0 = D1 + delete, <= 12 instructions) or ends
in a tail call of operator delete (code.bin rev2 0x002FF8C0) has its destructors in slots 0/1: typeinfer
then declares "virtual ~X();" there (needed for ~X() definitions; the D0 comes with the D1).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, csv, json, os, re, sys, time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE.parent), str(HERE)]
import hdrfresh  # noqa: E402
os.environ.setdefault("MATCH_VERSION", "as-rev2")
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))

SZ = {"u8": 1, "s8": 1, "char": 1, "bool": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "f32": 4, "int": 4,
      "u64": 8, "s64": 8, "f64": 8, "float": 4, "double": 8, "short": 2, "uint": 4, "ushort": 2, "uchar": 1}
FDEF = re.compile(r'^extern "C" ([^\n(]*?)(\w+)\(([^)\n]*)\) \{\n(.*?)^\}', re.M | re.S)
MACROBLOCK = re.compile(r"/\*\n \* This header contains macros emitted by m2c.*?#define M2C_TAS_B\(a\) \(0\)\n", re.S)
FIELD = re.compile(r"M2C_FIELD\((\w+), ([\w ]+\*+), (0x[0-9A-Fa-f]+|\d+)\)")


def ctors():
    """(module, v1.4 address) -> ctors.csv row (class, kind); the Rev 2 address of each; class -> [(kind, module, address)]."""
    out = {}
    for r in csv.DictReader(open(ROOT / "config/as-v1.4/ctors.csv")):
        out[(r["module"], int(r["function"], 16))] = r
    rev2 = {}
    for r in csv.DictReader(open(ROOT / "config/as-rev2/ctors.csv")):
        if r.get("main"):
            rev2[(r["module"], int(r["main"], 16))] = int(r["function"], 16)
    byclass = collections.defaultdict(list)
    for (m, a), r in out.items():
        byclass[r["class"]].append((r["kind"], m, a))
    return out, rev2, byclass


_hdr = None


def header_index():
    global _hdr
    if _hdr is None:
        _hdr = {}
        paths = sorted((ROOT / "include").rglob("*.h"))
        for p in paths:
            _hdr.setdefault(p.stem, p)
        # g6t763: a class defined inside another class's header (Unk_DllField_AA50Member08 in the vtable_0010AA50
        # header) has no header of its own: index every struct/class definition by name (file stems keep priority)
        defn = re.compile(r"^(?:class|struct) (\w+)\b[^;{]*\{", re.M)
        for p in paths:
            try:
                t = p.read_text(encoding="utf-8", errors="replace")
            except OSError:
                continue
            if "{" not in t:
                continue
            for mm in defn.finditer(t):
                _hdr.setdefault(mm.group(1), p)
    return _hdr


def class_text(name):
    p = header_index().get(name)
    if not p:
        return None, None
    t = p.read_text(encoding="utf-8", errors="replace")
    m = re.search(r"^(?:class|struct) %s\b([^{;]*)\{(.*?)^\};" % re.escape(name), t, re.M | re.S)
    return p, m


_lay = {}


_pinned = {}


def pin(name):
    """g6t1358: read NAME's bases from the header NAME itself uses. A few classes are written in two headers
    (gfl::proc::BaseProcess: main/Unk_main_vtable_005D4794.h and Unk_main_vtable_005DE6F4.h); the index knows only one."""
    H = header_index()
    for b, p in _pinned.items():
        H[b] = p
        _lay.clear()
    _pinned.clear()
    seen = set()
    while name in H and name not in seen:
        seen.add(name)
        m = class_text(name)[1]
        b = m and re.match(r"\s*(?:final\s*)?:\s*(?:public\s+)?(\w+)", m.group(1))
        if not b:
            return
        name, p = b.group(1), H[name]
        if H.get(name) not in (None, p) and re.search(r"^(?:class|struct) %s\b[^;{]*\{" % name, p.read_text(errors="replace"), re.M):
            _pinned[name] = H[name]
            H[name] = p
            _lay.clear()


def layout(name, depth=0):
    """{fields: {off: (member, type, width, count)}, base, virt, size, decls [(params, comment)], path}; None if unknown.
    parsed once per class (g6t155: the base lookups of the member collection re-parsed every header chain)."""
    if name not in _lay:
        _lay[name] = _layout(name, depth)
    return _lay[name]


def _layout(name, depth=0):
    p, m = class_text(name)
    if not m or depth > 6:
        return None
    head, body = m.group(1), m.group(2)
    fields, off, virt = {}, 0, False
    base = None
    bm = re.search(r":\s*public\s+(\w+)", head) or re.match(r"\s*:\s*(\w+)\s*$", head)  # struct X : B is public
    if bm:
        base = bm.group(1)
        bl = layout(base, depth + 1)
        if bl is None:
            return None
        fields.update(bl["fields"]); off = bl["size"]; virt = bl["virt"]
    if "virtual" in body and not virt:
        virt = True; off = max(off, 4)
    decls = []
    for line in body.split("\n"):
        s = line.strip()
        if not s or s.startswith("//") or s.endswith(":"):
            continue
        if "(" in s.split("//")[0]:
            cm = re.match(r"(?:explicit\s+)?%s\(([^)]*)\);\s*(//.*)?$" % re.escape(name), s)
            if cm:
                decls.append((cm.group(1), cm.group(2) or ""))
            continue
        fm = re.match(r"((?:const\s+)?[\w:]+(?:\s*\*+)?)\s*(\w+)(?:\[(0x[0-9A-Fa-f]+|\d+)\])?;\s*(?://\s*\+0x([0-9a-fA-F]+))?", s)
        if not fm or s.startswith(("static", "typedef", "enum", "return", "delete", "break", "goto", "using")):
            continue
        ty, nm, cnt, coff = fm.group(1).replace(" ", "").lstrip(":"), fm.group(2), fm.group(3), fm.group(4)
        n = int(cnt, 0) if cnt else 1
        if ty.endswith("*"):
            w = 4
        elif ty in SZ:
            w = SZ[ty]
        else:
            sub = layout(ty, depth + 1)
            if sub is None:
                return None
            w = sub["size"]
        al = min(w, 4) if (ty.endswith("*") or ty in SZ) else 4
        um = re.fullmatch(r"unk_?([0-9A-Fa-f]+)", nm)
        if coff:
            o = int(coff, 16)
        elif um:
            o = int(um.group(1), 16)
        else:
            o = (off + al - 1) // al * al
        fields[o] = (nm, ty, w, n)
        off = max(off, o + w * n)
    size = (off + 3) // 4 * 4
    return {"fields": fields, "base": base, "virt": virt, "size": size, "decls": decls, "path": p}


def pointee_width(t):
    t = t.strip()[:-1].strip()
    return 4 if t.endswith("*") else SZ.get(t)


def member_at(L, off, width):
    """the member expression at off of the given width (exact start), else None."""
    f = L["fields"].get(off)
    if f and (width is None or f[2] == width):
        return f[0] if f[3] == 1 else f[0] + "[0]"
    for o, (nm, ty, w, n) in L["fields"].items():
        if n > 1 and o < off < o + w * n and (off - o) % w == 0 and (width is None or w == width):
            return "%s[%d]" % (nm, (off - o) // w)
    return nested(L, off, lambda S, r: member_at(S, r, width))


def nested(L, off, inner):
    """g6t1015 (membobj): off inside a member OBJECT (a class-typed field, or an element of an array of them):
    'm_78.m_4' / 'm_10[2].m_c' from the member class's own layout; None if no such member or no field there."""
    for o, (nm, ty, w, n) in L["fields"].items():
        if not (o <= off < o + w * n) or ty.endswith("*") or ty in SZ:
            continue
        S = layout(ty)
        if S is None:
            return None
        i, r = divmod(off - o, w)
        e = inner(S, r) if r else None
        if e is None:
            return None
        amp = e.startswith("&")
        return ("&" if amp else "") + nm + ("[%d]" % i if n > 1 else "") + "." + e.lstrip("&")
    return None


def addr_of(L, off):
    f = L["fields"].get(off)
    if f:
        return f[0] if f[3] > 1 else "&" + f[0]
    for o, (nm, ty, w, n) in L["fields"].items():   # g6t202: an element of a member array (of objects)
        if n > 1 and o < off < o + w * n and (off - o) % w == 0:
            return "&%s[%d]" % (nm, (off - o) // w)
    return nested(L, off, addr_of)


def member_type(L, expr):
    """g6t202: the declared type of a member expression '&m_x' / '&m_x[i]' / 'm_x' (array decays), else None."""
    nm = re.fullmatch(r"&?(\w+)(?:\[\d+\])?", expr.strip())
    if not nm:
        return None
    for o, (n, ty, w, c) in L["fields"].items():
        if n == nm.group(1):
            return ty
    return None


DSLOT = {}
MISS = collections.defaultdict(dict)   # class -> {offset: [width, type]} the drafts use and the header lacks
DETAIL = {}   # g6t202: where -> the refusal's detail (gen.tsv 4th column)
KEEPM2C = False   # g6t1011: gen --keepm2c
VTKEPT = set()    # g6t1011: judge --vtkept: rows whose kept draft stores a vtable by hand (the gen list)
DECLARE = False   # g6t1011: gen --declare: a ctor row whose class header declares no ctor gets one declared
DECLARED = []     # g6t1011: (class, header, declaration) written by declare_ctor
_VTS = set()
PADS = collections.defaultdict(dict)   # g6t1011: class -> {offset: (width, m2c type)} of stores the header has no member for


def _header_users():
    """g6t1011: include path -> [texts of src/, include/ files and kept best.tsv drafts that #include it] (read once)"""
    out = collections.defaultdict(list)
    fs = [str(x) for d in ("src", "include") for x in (ROOT / d).rglob("*") if x.suffix in (".cpp", ".c", ".h", ".hpp")]
    try:
        fs += [r["path"] for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t") if r.get("path")]
    except OSError:
        pass
    for f in fs:
        try:
            t = open(f, encoding="utf-8", errors="replace").read()
        except OSError:
            continue
        for inc in set(re.findall(r'#include "([^"]+)"', t)):
            out[inc].append(t)
    return out


def split_pads(stores_by_class):
    """g6t1011 (gen --padsplit): a ctor/dtor's word/half/byte store at +off that lies inside a 'u8 unk_X[N];' pad of the
    class's OWN body (not a base's) becomes a typed member 'T m_<off>;' with the pad's remaining bytes kept as pads, so
    the layout (offsets, size) is unchanged; only naturally aligned offsets, scalar or data-pointer types. -> [(class, off, decl)]"""
    done = []
    users = _header_users()
    for cls, offs in sorted(stores_by_class.items()):
        for off, (w, ty) in sorted(offs.items()):
            if "(" in ty or off % min(w, 4):
                continue
            ty = re.sub(r"\s+\*", " *", ty.strip())
            if ty.endswith("*") and w != 4:
                continue
            if not ty.endswith("*") and SZ.get(ty) != w:
                continue
            _lay.clear()
            L = layout(cls)
            p, m = class_text(cls)
            if L is None or not m:
                continue
            bl = layout(L["base"]) if L["base"] else None
            if bl and off < bl["size"]:
                continue
            pad = [(o, nm, n) for o, (nm, t, fw, n) in L["fields"].items() if t == "u8" and fw == 1 and o <= off and off + w <= o + n]
            if not pad:
                continue
            o, nm, n = pad[0]
            body = m.group(2)
            pm = list(re.finditer(r"^([ \t]*)u8 %s\[(?:0x[0-9A-Fa-f]+|\d+)\];[^\n]*$" % re.escape(nm), body, re.M))
            newn = "m_%x" % off
            if len(pm) != 1 or re.search(r"\b%s\b" % newn, body):
                continue
            inc = str(p.relative_to(ROOT / "include"))
            if any(re.search(r"\b%s\b" % re.escape(nm), t) for t in users.get(inc, ())):
                continue    # the pad is named by a landed source, another header or a kept draft that includes this one
            ind = pm[0].group(1)
            rep = []
            if off > o:
                rep.append("%su8 unk_%X[0x%X];" % (ind, o, off - o))
            decl = "%s%s%s%s;  // +0x%x (ctorgen g6t1011: a ctor/dtor store)" % (ind, ty, "" if ty.endswith("*") else " ", newn, off)
            rep.append(decl)
            if o + n > off + w:
                rep.append("%su8 unk_%X[0x%X];" % (ind, off + w, o + n - off - w))
            t = p.read_text(encoding="utf-8")
            a = m.start(2) + pm[0].start()
            b = m.start(2) + pm[0].end()
            p.write_text(t[:a] + "\n".join(rep) + t[b:], encoding="utf-8")
            hdrfresh.forget()
            done.append((cls, off, decl.strip()))
    _lay.clear()
    return done


def vt_slots():
    """g6t1011: {(module, Rev 2 address)} of every function some primary vtable slot points at (config/as-rev2)."""
    if not _VTS:
        for r in csv.DictReader(open(ROOT / "config/as-rev2/vtables.csv")):
            m, _, x = r["target"].rpartition(":")
            if re.fullmatch("[0-9A-Fa-f]+", x):
                _VTS.add((m or r["module"], int(x, 16)))
    return _VTS


def declare_ctor(cls, extra, tag):
    """g6t1011: declare 'Cls(params);' in the class's shared header (first line of the class body, public), the
    parameter types the draft's (m2c) ones, named a1..an; -> the parameter text, or None (no class body found).
    The tag (module:Rev 2 address) lets the next gen find the declaration (L['decls'] comment)."""
    p, m = class_text(cls)
    if not m:
        return None
    params = ", ".join("%s %sa%d" % (" ".join(x.split()[:-1]).rstrip(" *"), "*" * x.replace(" ", "").count("*"), k + 1)
                       for k, x in enumerate(extra))
    t = p.read_text(encoding="utf-8")
    i = m.start(2)
    pub = re.match(r"\s*public:[^\n]*\n", t[i:])
    j = i + (pub.end() if pub else (1 if t[i:i + 1] == "\n" else 0))
    line = "    %s(%s);  // ctorgen g6t1011: %s (stores the vptr, in no vtable slot)\n" % (cls, params, tag)
    struct = t[m.start():m.start(2)].lstrip().startswith("struct")
    ins = line if pub or struct else "public:\n" + line + "private:\n"
    t = t[:j] + ("\n" if not t[j - 1:j] == "\n" else "") + ins + t[j:]
    p.write_text(t, encoding="utf-8")
    hdrfresh.forget()
    _lay.clear()
    DECLARED.append((cls, str(p), line.strip()))
    return params
VTADDR = set()   # (module, v1.4 vtable address) of every vtable


def load_dslots():
    """(module, v1.4 address) -> (class, slot) of slots 0/1 of every class whose header declares virtual ~X()."""
    if DSLOT:
        return DSLOT
    for r in csv.DictReader(open(ROOT / "config/as-v1.4/vtables.csv")):
        VTADDR.add((r["module"], int(r["vtable"], 16)))
        if r["top"] != "0" or r["slot"] not in ("0", "1"):
            continue
        m, _, x = r["target"].rpartition(":")
        if m != r["module"] or not re.fullmatch("[0-9A-Fa-f]+", x):
            continue
        p = header_index().get(r["class"])
        if p and re.search(r"virtual\s+~%s\s*\(\s*\)\s*;" % re.escape(r["class"]), p.read_text(encoding="utf-8", errors="replace")):
            DSLOT.setdefault((m, int(x, 16)), (r["class"], int(r["slot"])))
    return DSLOT


_CLSVT = {}


def class_vtables():
    """g6t1015: class -> {data_ names of its top-0 vtables} (main = v1.4 addresses, the drafts' names)."""
    if not _CLSVT:
        for r in csv.DictReader(open(ROOT / "config/as-v1.4/vtables.csv")):
            if r["top"] == "0":
                at = int(r["vtable"], 16)
                _CLSVT.setdefault(r["class"], set()).update(
                    ["data_%08X" % at] if r["module"] == "code.bin" else ["data_%s_%08X" % (r["module"], at), "0x%X" % at])
    return _CLSVT


def member_vptr(L, a0, lhs, d, mod):
    """g6t1015: 'M2C_FIELD(arg0, T, off) = &data_V' stores the vptr of the member object the header types at +off
    (member class = V's class, membobj.py): the member's construction/destruction, so the compiler's store."""
    fm = re.fullmatch(r"M2C_FIELD\(%s, [\w ]+\*+, (0x[0-9A-Fa-f]+|\d+)\)" % re.escape(a0), lhs)
    if not fm or not int(fm.group(1), 0):
        return False
    off = int(fm.group(1), 0)
    dn = d if not d.startswith("0x") else "0x%X" % int(d, 16)
    for o, (nm, ty, w, n) in L["fields"].items():
        if n == 1 and not ty.endswith("*") and ty not in SZ and o <= off < o + w:
            S = layout(ty)
            if S is None:
                return False
            if o == off:   # the member itself, or its primary base (the derived member ctor stores both)
                c = ty
                while c:
                    if dn in class_vtables().get(c, ()):
                        return True
                    c = (layout(c) or {}).get("base")
                return False
            return member_vptr(S, "x", "M2C_FIELD(x, s32 **, %d)" % (off - o), d, mod)   # a member of the member
    return False


def vt_names():
    import honest
    return honest.vtable_symbols()


def convert(where, text, CT, REV2, BYCLASS, VT):
    """([variant source texts], refusal reason) for one draft."""
    import match
    mod, addr = match.split_where(where)
    row = CT.get((mod, addr))
    d0 = False
    if row and row.get("owner"):   # g6t145: a derived class's D1/D0 that only resets the base's vptr
        cls, kind = row["owner"], "dtor"
    elif row:
        cls, kind = row["class"], row["kind"]
    elif (mod, addr) in DSLOT:     # g6t145: slot 0/1 of a class whose header declares ~X(): its D1/D0
        cls, kind = DSLOT[(mod, addr)][0], "dtor"
    else:   # g6t175: a destructor reached only by direct calls: the class is the first vtable it stores
        mt = re.search(r"=\s*(?:\([^()]*\)\s*)?&?data_(?:(\w+?)_)?([0-9A-F]{8});\n", text)
        if not mt or ("data_" + (mt.group(1) + "_" if mt.group(1) else "") + mt.group(2)) not in VT:
            return [], "not in ctors.csv"
        cls, kind = "Unk_%s_vtable_%s" % (mt.group(1) or "main", mt.group(2)), "dtor"
        hp = header_index().get(cls)
        if not hp:
            return [], "no header for the stored vtable's class"
        tagged = "ctorgen g6t1011: %s:%08X " % (mod, addr) in hp.read_text(encoding="utf-8", errors="replace")
        if (DECLARE or tagged) and (mod, addr) not in vt_slots() and not re.search(r"\b(?:_ZdlPv|_ZN\w*dlEPv\w*)\(", text):
            kind = "ctor"   # g6t1011: in no vtable slot and no operator delete: the class's constructor (54 rows)
        elif not re.search(r"virtual\s+~%s\s*\(\s*\)\s*;" % re.escape(cls), hp.read_text(encoding="utf-8", errors="replace")):
            return [], "class declares no ~X()"
    if kind == "dtor" and DSLOT.get((mod, addr), ("", 0))[1] == 1:
        d0 = True
    L = layout(cls)
    if L is None:
        return [], "no parsable header"
    if not L["virt"]:
        return [], "header has no virtual"
    m = FDEF.search(text)
    if not m:
        return [], "no function"
    ps = [p.strip() for p in m.group(3).split(",") if p.strip() and p.strip() != "void"]
    body = m.group(4)
    if not ps:
        return [], "no this parameter"
    a0 = ps[0].split()[-1].lstrip("*")
    extra = ps[1:]
    body = rebase(body, a0, mod, CT)
    vts = [(lhs, d) for lhs, d in re.findall(r"^\s*(.*?)\s*=\s*(?:\([^()]*\)\s*)?&?(data_\w+);\n", body, re.M) if d in VT]
    # g6t145: module drafts store the vtable as a raw constant (the CRO's own address of it)
    vts += [(lhs, d) for lhs, d in re.findall(r"^\s*(.*?)\s*=\s*(?:\([^()]*\)\s*)?(0x[0-9A-Fa-f]+);\n", body, re.M)
            if (mod, int(d, 16)) in VTADDR]
    if not vts and kind != "dtor":
        return [], "vtable store not found"
    mvt = []
    for lhs, d in vts:
        if lhs not in ("*%s" % a0, "M2C_FIELD(%s, s32 **, 0)" % a0, "M2C_FIELD(%s, s32 *, 0)" % a0):   # s32 *: module raw-constant store
            if member_vptr(L, a0, lhs, d, mod):   # g6t1015: the vptr of a typed member object: the compiler's
                mvt.append((lhs, d)); continue
            return [], "vtable store at a nonzero offset or through another pointer"
    vts = [x for x in vts if x not in mvt]
    for lhs, d in mvt:
        body = re.sub(r"^\s*%s\s*=\s*(?:\([^()]*\)\s*)?&?%s;\n" % (re.escape(lhs), re.escape(d)), "", body, count=1, flags=re.M)
    alt = "|".join(re.escape(d) for _, d in vts) or "data_NONE"
    # g6t145 D0: the operator delete at the end is the compiler's (deleting destructor)
    dre = r"^\s*(?:return )?(?:_ZdlPv|_ZN\w*dlEPv\w*)\((?:%s)?\);\n" % a0
    if re.search(dre, body, re.M) and kind == "dtor":
        d0 = True
        body = re.sub(dre, "", body, flags=re.M)
    body = re.sub(r"^\s*(?:\*%s|M2C_FIELD\(%s, s32 \*\*?, 0\))\s*=\s*(?:\([^()]*\)\s*)?&?(?:%s);\n" % (a0, a0, alt), "", body, flags=re.M)
    body = re.sub(r"^\s*return %s;\n" % a0, "", body, flags=re.M)
    if kind == "dtor" and mod != "code.bin":   # g6t202: a module D1/D0's own vptr store at +0 (m2c prints the literal unrelocated)
        body = re.sub(r"^\s*M2C_FIELD\(%s, s32 \*\*?, 0\)\s*=\s*(?:\([^()]*\)\s*)?0x[0-9A-Fa-f]+;\n" % a0, "", body, count=1, flags=re.M)
    bad = []

    def fld(mm):
        if mm.group(1) != a0:
            return mm.group(0)
        off = int(mm.group(3), 0)
        e = member_at(L, off, pointee_width(mm.group(2)))
        if e is None:
            pw, bl = pointee_width(mm.group(2)), layout(L["base"]) if L["base"] else None
            if pw and not (bl and off < bl["size"]) and not any(o < off + pw and off < o + w * n for o, (_, _, w, n) in L["fields"].items()):
                MISS[cls][str(off)] = [pw, mm.group(2).strip()[:-1].strip()]   # g6t155: a typeinfer input (gen --fields)
            if pw and not (bl and off < bl["size"]):   # g6t1011 gen --padsplit: a typed store inside a u8 pad of this class
                PADS[cls].setdefault(off, (pw, mm.group(2).strip()[:-1].strip()))
            bad.append("no member +0x%x/%s" % (off, mm.group(2)))
            return mm.group(0)
        return e
    # g6t202: m2c's arg0 + N is in elements of arg0's pointee (s32 **arg0: 4 bytes each), not bytes
    esz = pointee_width(" ".join(ps[0].split()[:-1]) + "*" * (len(ps[0].split()[-1]) - len(a0))) or 1

    # g6t613: M2C_FIELD(arg0 + N, T, K) is the member at N * esz + K (m2c indexes an array of the pointee)
    body = re.sub(r"M2C_FIELD\(%s \+ (0x[0-9A-Fa-f]+|\d+), ([\w ]+\*+), (0x[0-9A-Fa-f]+|\d+)\)" % a0,
                  lambda mm: "M2C_FIELD(%s, %s, %d)" % (a0, mm.group(2), int(mm.group(1), 0) * esz + int(mm.group(3), 0)), body)
    body = FIELD.sub(fld, body)

    def adr(mm):
        e = addr_of(L, int(mm.group(1), 0) * esz)
        if e is None:
            bad.append("no member at +%s" % mm.group(1))
            return mm.group(0)
        return e
    body = re.sub(r"\b%s \+ (0x[0-9A-Fa-f]+|\d+)\b" % a0, adr, body)

    if bad:
        DETAIL[where] = bad
        return [], "missing member"
    if kind == "dtor":   # g6t202: member-object dtors (sub_D(&m_x), array chains sub_D(sub_D(&m[2]) - w)) are the compiler's
        had = re.search(r"\b(?:_ZdlPv|_ZN\w*dlEPv\w*)\(", body)
        body = drop_member_dtors(body, L, mod, CT)
        if body is None:
            return [], "member dtor call on a member of another type"
        if had and not re.search(r"\b(?:_ZdlPv|_ZN\w*dlEPv\w*)\(", body):
            d0 = True
    body = re.sub(r"\(\w[\w ]*\*\)%s\b" % a0, "this", body)
    body = re.sub(r"\b%s\b" % a0, "this", body)
    if re.search(r"^\s*m_\w+ = &data_\w+;", body, re.M):   # g6t613: a secondary vptr stored into a u32 member
        return [], "secondary vptr store into a member"
    m2c_left = "M2C_" in body
    if m2c_left and (not KEEPM2C or re.search(r"M2C_FIELD\(\(?(?:\([^()]*\)\s*)?this\b", body)
                     or re.search(r"=\s*(?:\([^()]*\)\s*)?this\s*[;+]", body)   # an alias of this: raw offsets past this
                     or this_derived_field(body)):
        DETAIL[where] = [l.strip() for l in body.split("\n") if "M2C_" in l][:3]
        return [], "M2C_ macro left"
    if kind == "ctor":
        r2 = REV2.get((mod, addr), addr)
        tag = "%s:%08X" % (mod, r2)
        dl = [d for d in L["decls"] if tag in d[1]] or [d for d in L["decls"] if len([x for x in d[0].split(",") if x.strip()]) == len(extra)][:1]
        if not dl and DECLARE and not L["decls"]:
            dl = [(declare_ctor(cls, extra, "%s:%08X" % (mod, addr)), "")]
        if not dl or dl[0][0] is None:
            return [], "no header ctor declaration"
        params = dl[0][0]
        pnames = [p.split()[-1].lstrip("*") for p in params.split(",") if p.strip()]
        if len(pnames) != len(extra):
            return [], "header ctor params differ"
        for p, n in zip(extra, pnames):
            body = re.sub(r"\b%s\b" % re.escape(p.split()[-1].lstrip("*")), n, body)
        sig = "%s::%s(%s)" % (cls, cls, params)
        # g6t1011 (#278): a C1/C2 returns this by the ABI; m2c's final 'return <copy of this>;' is the compiler's
        body = re.sub(r"\n\s*return [^;\n]+;\n?\Z", "\n", body)
    elif kind == "dtor":
        if extra:
            return [], "dtor with parameters"
        sig = "%s::~%s()" % (cls, cls)
        if not d0:   # g6t1011 (#278): a D1 returns this by the ARM C++ ABI too; m2c's final return is the compiler's
            body = re.sub(r"\n\s*return [^;\n]+;\n?\Z", "\n", body)
    else:
        return [], "kind " + kind
    base = L["base"]
    calls = re.findall(r"\b(sub_\w+?_([0-9A-F]{8}))\(", body)
    if base:
        for nm, a in calls:
            r = CT.get((mod, int(a, 16)))
            if r and r["class"] == base and r["kind"] == kind:
                body = re.sub(r"^\s*%s\((this)?\);\n" % nm, "", body, count=1, flags=re.M)
    if d0:   # the D0's call of its own D1 is the compiler's
        for nm, a in calls:
            if DSLOT.get((mod, int(a, 16))) == (cls, 0) or (CT.get((mod, int(a, 16))) or {}).get("owner") == cls:
                body = re.sub(r"^\s*%s\((this)?\);\n" % nm, "", body, count=1, flags=re.M)
    for nm, a in calls:
        r = CT.get((mod, int(a, 16)))
        if r and r["kind"] in ("ctor", "dtor") and re.search(r"\b%s\(" % nm, body):
            return [], "calls a %s of another class (base/member missing in the header)" % r["kind"]
    empties = [e for e in dict.fromkeys(re.findall(r"\b(\w+)\(\)", body)) if e not in ("if", "while", "return")]
    if len(empties) > 3:
        return [], "more than 3 empty calls"
    vs = []
    for k in range(1 << len(empties)):
        b = body
        for i, e in enumerate(empties):
            if k >> i & 1:
                b = re.sub(r"\b%s\(\)" % e, e + "(this)", b)
        vs.append(b)
    # g6t1011 (--keepm2c): accesses through OTHER pointers (temps, arguments, call results) keep m2c's M2C_FIELD
    # (the status quo of every m2c draft); only this's members must be the class's. The macro block then stays.
    mb = MACROBLOCK.search(text[:m.start()]) if m2c_left else None
    pre = MACROBLOCK.sub("", text[:m.start()])
    keep = []
    for l in pre.split("\n"):
        if l.startswith(("//!", "//m2c", '#include "types.h"', "typedef long long", "typedef unsigned long long")):
            continue
        dm = re.match(r"extern s32 (data_\w+);", l)
        if dm and dm.group(1) in VT and not re.search(r"\b%s\b" % dm.group(1), "".join(vs)):   # g6t1011: still used (#20)
            continue
        keep.append(l)
    keep = [l for l in keep if not re.match(r'extern "C" s32 (_ZdlPv|_ZN\w*dlEPv\w*)\(\.\.\.\);', l) or re.search(r"\b_Zdl", body)]
    # g6t613: m2c typed the callee's this as s32 ** / u8 *; the call passes the class: the helper takes void * (#167)
    def thisp(mm):
        return mm.group(0) if not re.search(r"\b%s\((?:this|&this)\b" % mm.group(2), body) else \
            'extern "C" %s%s(void *%s' % (mm.group(1), mm.group(2), mm.group(4))
    keep = [re.sub(r'^extern "C" ([\w ]+?\**\s*)(sub_\w+)\(((?:s32 \*\*|u8 \*\*?)(?: ?\w+)?)([,)].*)$', thisp, l) for l in keep]
    # g6t613: a variadic extern whose every call passes nothing is (void): same code, no variadic debt (varext gate)
    def novar(l):
        mm = re.match(r'^(extern "C" [\w ]+?\**\s*)(sub_\w+)\(\.\.\.\);$', l)
        if not mm:
            return l
        calls = re.findall(r"\b%s\(([^)]*)\)" % mm.group(2), body)
        return "%s%s(void);" % (mm.group(1), mm.group(2)) if calls and all(not c.strip() for c in calls) else l
    keep = [novar(l) for l in keep]
    pre = re.sub(r"\n{3,}", "\n\n", "\n".join(keep)).strip("\n")
    import mangle
    msig = sig.replace("::%s(" % cls, "::%s@C2(" % cls) if kind == "ctor" else sig.replace("()", "@D1")
    if kind == "ctor":   # g6t1011: mangle takes types only: drop the parameter names ('s32 a1' -> 's32', 'u8 *p' -> 'u8 *')
        msig = msig[:msig.index("@C2(") + 4] + ", ".join(
            re.sub(r"(?<=[\w*&])\s*\b[A-Za-z_]\w*$", "", x.strip()) if len(re.findall(r"\w+", x)) > 1 else x.strip()
            for x in params.split(",") if x.strip()) + ")"
    try:
        sym = mangle.mangle(msig)
    except SystemExit:
        sym = None
    if not sym:
        return [], "mangle failed"
    if d0:
        sym = sym.replace("D1Ev", "D0Ev")
    if "M2C_" in pre and not (KEEPM2C and mb):
        return [], "M2C_ macro left"
    if m2c_left:
        if not mb:
            return [], "M2C_ macro left (no macro block)"
        pre = mb.group(0).rstrip("\n") + "\n\n" + pre
    inc = L["path"].relative_to(ROOT / "include")
    out = []
    fp = ["", "//@flags: fpreg\n"] if kind == "dtor" else [""]
    for b in vs:
        for f in fp:
            out.append(f + '//! %s %s\n#include "types.h"\n#include "%s"\n// ctorgen (g6t135): the vptr store is the compiler\'s, from the class declaration\n%s\n\n%s {\n%s}\n'
                       % (where, sym, inc, pre, sig, b))
    return out, None


def this_derived_field(body):
    """g6t1011: a local computed from this or a member's address (x = (u8 *)&m_20; y = x - 0x20) that M2C_FIELD then
    reads/writes is a raw offset past this (not port-ready, and it hid a base vptr store: 0x0031B3C8). -> bool"""
    # a member's address (x = &m_10) is a pointer to that sub-object: M2C_FIELD through it stays inside the member (the
    # status quo of m2c drafts); stepping back from it (x - 0x20) or deriving from this reaches this's own bytes
    mem, der = set(), set()
    for _ in range(3):
        for x, rhs in re.findall(r"^\s*(\w+) = ([^;\n]+);", body, re.M):
            if re.search(r"\b\w+\s*\((?!\s*(?:[\w ]+\*+|s32|u32|s16|u16|s8|u8)\s*\))", rhs):
                continue        # a call's result (f(this)) is another object, not an address computed from this
            if re.search(r"\bthis\b", rhs):
                der.add(x)
            elif re.fullmatch(r"(?:\([^()]*\)\s*)?\(?&\s*(?:m|unk|field)_\w+(?:\[\d+\])?\)?", rhs.strip()):
                mem.add(x)
            elif any(re.search(r"\b%s\b" % re.escape(d), rhs) for d in der) or \
                    any(re.search(r"\b%s\s*-" % re.escape(d), rhs) for d in mem):
                der.add(x)
    return any(re.search(r"M2C_FIELD\(\(?\s*%s\b" % re.escape(d), body) for d in der)


def rebase(body, a0, mod, CT):
    """g6t1011: the object a ctor/dtor draft works on, spelled through another local, read as this (arg0):
      'u8 *x = arg0;' / 'x = (T) arg0;'           an alias (permuter/m2c copy): the line goes, x -> arg0
      'x = sub_B(arg0, ...);' with sub_B a ctor    the base ctor returns this (ARM C++ ABI): 'sub_B(arg0, ...);', x -> arg0
    only when x is assigned exactly once (218 + 148 'other' rows of the 1,380 vtable-trick census store through such an x)."""
    for _ in range(4):
        m = re.search(r"^([ \t]*)(?:[\w ]+?\s*\*+\s*)?(\w+) = (?:\([^()]*\)\s*)?%s;[ \t]*\n" % re.escape(a0), body, re.M)
        call = None
        if not m:
            m = re.search(r"^([ \t]*)(\w+) = (?:\([^()]*\)\s*)?(sub_\w+?_([0-9A-F]{8}))\(%s([,)][^;\n]*);[ \t]*\n" % re.escape(a0), body, re.M)
            if not m:
                break
            r = CT.get((mod, int(m.group(4), 16)))
            if not r or r.get("kind") != "ctor":
                break
            call = "%s%s(%s%s;\n" % (m.group(1), m.group(3), a0, m.group(5))
        x = m.group(2)
        if x == a0 or len(re.findall(r"(?<![\w.>])%s\s*=(?!=)" % re.escape(x), body)) != 1:
            break
        body = body[:m.start()] + (call or "") + body[m.end():]
        body = re.sub(r"^[ \t]*[\w ]+?\s*\**\s*\b%s;[ \t]*\n" % re.escape(x), "", body, count=1, flags=re.M)   # its declaration
        body = re.sub(r"(?<![\w.>])%s\b" % re.escape(x), a0, body)
    return body


def drop_member_dtors(body, L, mod, CT):
    """collapse calls of member-object D1s whose argument is &member (or the previous one's result - stride) to '@';
    statements left as '@' / 'return @' are dropped; None when a dtor runs on a member of another class."""
    def dtor_class(m2, a):
        mm = "code.bin" if m2 in (None, "", "main") else m2
        r = CT.get((mm, int(a, 16)))
        if r and r["kind"] == "dtor":
            return r.get("owner") or r["class"]
        d = DSLOT.get((mm, int(a, 16)))
        return d[0] if d and d[1] == 0 else None
    call = re.compile(r"\bsub_(?:(\w+?)_)?([0-9A-F]{8})\(((?:\([^()]*\))?(?:&\w+(?:\[\d+\])?|\w+|@))\)")
    bad = []

    def one(mm):
        c = dtor_class(mm.group(1), mm.group(2))
        arg = re.sub(r"^\([^()]*\)", "", mm.group(3))
        if not c:
            return mm.group(0)
        if arg != "@":
            ty = member_type(L, arg)
            if ty is None:
                return mm.group(0)
            if ty != c:
                bad.append(arg)
                return mm.group(0)
        return "@"
    for _ in range(64):
        b2 = re.sub(r"@ - (?:0x[0-9A-Fa-f]+|\d+)\b", "@", call.sub(one, body))
        if b2 == body:
            break
        body = b2
    if bad:
        return None
    body = re.sub(r"^\s*(?:return )?\(?@\)?;\n", "", body, flags=re.M)
    body = re.sub(r"^(\s*)(?:_ZdlPv|_ZN\w*dlEPv\w*)\(@\);\n", "", body, flags=re.M)   # D0: delete of the collapsed chain
    return body


def matched():
    """the ledger's functions (config/as-v1.4/matched.csv): nothing to do for them."""
    return {r["where"] if "where" in r else next(iter(r.values())) for r in csv.DictReader(open(ROOT / "config/as-v1.4/matched.csv"))}


def gen(a):
    global KEEPM2C, DECLARE
    KEEPM2C = bool(getattr(a, "keepm2c", False))
    DECLARE = bool(getattr(a, "declare", False))
    if getattr(a, "padsplit", False):   # g6t1011: pass 1 collects the stores the headers lack, splits pads, then gen runs
        q = type("A", (), dict(vars(a), padsplit=False, out=str(Path(a.out) / "pass1")))()
        gen(q)
        sp_ = split_pads(PADS)
        print("ctorgen gen --padsplit: %d members split out of pads in %d headers" % (len(sp_), len({c for c, _, _ in sp_})))
        DETAIL.clear(); MISS.clear()
    t0 = time.time()
    CT, REV2, BYCLASS = ctors()
    VT = vt_names()
    load_dslots()
    out = Path(a.out); out.mkdir(parents=True, exist_ok=True)
    why = collections.Counter(); n = 0; rows = []
    seen, done, per = set(), matched(), collections.Counter()
    for l in open(a.list):
        f = l.rstrip("\n").split("\t")
        where, path = f[0], f[-1]
        if (where, path) in seen or not path.endswith(".cpp") or where in done:
            continue
        seen.add((where, path))
        try:
            vs, r = convert(where, Path(path).read_text(encoding="utf-8", errors="replace"), CT, REV2, BYCLASS, VT)
        except Exception as e:  # noqa
            vs, r = [], "crash %s" % type(e).__name__
        why[r or "ok"] += 1
        if r:
            rows.append("%s\trefused\t%s\t%s\n" % (where, r, " | ".join(DETAIL.get(where, []))))
        for v in vs:
            p = out / ("%s_%d.cpp" % (where.replace(":", "_"), per[where]))
            per[where] += 1
            p.write_text(v, encoding="utf-8"); n += 1
            rows.append("%s\tvariant\t%s\n" % (where, p))
    (out / "gen.tsv").write_text("".join(rows))
    if a.fields:   # g6t155: the members the refused drafts miss -> config/g6/m2c_fields.json (typeinfer keeps them)
        side = ROOT / "config/g6/m2c_fields.json"
        js = json.loads(side.read_text()) if side.exists() else {}
        nf = nc = 0
        for c, fs in sorted(MISS.items()):
            p = header_index().get(c)
            if not p or not p.read_text(encoding="utf-8", errors="replace").startswith("// typeinfer: generated"):
                continue
            d = js.setdefault(c, {}); k0 = len(d)
            for o, v in fs.items():
                d.setdefault(o, v)
            nf += len(d) - k0; nc += len(d) > k0
        side.write_text(json.dumps(js, indent=1, sort_keys=True) + "\n")
        print("ctorgen gen: %d members of %d generated headers -> %s (run typeinfer.py --write)" % (nf, nc, side.relative_to(ROOT)))
    for k, v in why.most_common(25):
        print("%5d %s" % (v, k))
    if DECLARED:
        print("ctorgen gen: declared %d ctors in %d headers (commit + merge them before offering)" % (len(DECLARED), len({d[1] for d in DECLARED})))
    print("ctorgen gen: %d drafts, %d converted, %d variants in %.1f s" % (len(seen), why["ok"], n, time.time() - t0))


def repair_types(paths, rounds=5):
    """g6t1011: the typed members (m_x of a class type, &m_y) land in m2c's u8 * / s32 locals (#513/#144/#167, 193
    of 318 compile errors on the self ctor/dtor rows): ll_cast retypes the local or adds the pointer-to-pointer
    cast a hand-typed source carries (never int<->pointer). One batched compile per round; files rewritten in place."""
    import objcache, config, ll_cast
    t0 = time.time()
    todo, tried, fixed = list(paths), {p: {} for p in paths}, 0
    for _ in range(rounds):
        if not todo:
            break
        hdrfresh.forget()
        res = objcache.build(todo, config.DEFAULT_CC, config.DEFAULT_FLAGS, log=False)
        nxt = []
        for p in todo:
            obj, lg = res[str(p)]
            if obj is not None:
                continue
            txt = Path(p).read_text(encoding="utf-8")
            new, n = ll_cast.repair(txt, lg or "", tried[p])
            if n:
                Path(p).write_text(new, encoding="utf-8"); nxt.append(p); fixed += 1
        todo = nxt
    print("ctorgen repair_types: %d repairs over %d variants in %.1f s" % (fixed, len(paths), time.time() - t0))


def judge(a):
    import match
    t0 = time.time()
    out = Path(a.out)
    if getattr(a, "vtkept", None):
        VTKEPT.update(l.split("\t")[0] for l in open(a.vtkept) if l.strip())
    jobs = []
    for l in open(out / "gen.tsv"):
        w, k, p = l.rstrip("\n").split("\t")[:3]
        if k == "variant":
            jobs.append((p, [(w, match.marker_symbol(p, w))]))
    repair_types([j[0] for j in jobs])
    res = match.check_parallel(jobs)
    best, rows = {}, []
    rk = {"match": 0, "hack": 1, "match?": 2, "differ": 3}
    for j, r in zip(jobs, res):
        st, d = r[0][0][0], r[0][0][1]
        w = j[1][0][0]
        rows.append("%s\t%s\t%s\t%s\n" % (w, st, d, j[0]))
        k = (rk.get(st, 9), d if isinstance(d, int) else 999)
        if w not in best or k < best[w][0]:
            best[w] = (k, st, d, j[0])
    (out / "result.tsv").write_text("".join(rows))
    (out / "best.tsv").write_text("".join("%s\t%s\t%s\t%s\n" % (w, v[1], v[2], v[3]) for w, v in sorted(best.items())))
    c = collections.Counter(v[1] for v in best.values())
    print("ctorgen judge: %d variants, %d functions: %s in %.1f s" % (len(jobs), len(best), dict(c), time.time() - t0))
    # g6t155: every closer draft goes to best-of (origin ctorgen); words closer counted against the kept row
    import bestof
    old = bestof.table()
    offers, closer = [], 0
    for w, (k, st, d, p) in sorted(best.items()):
        if st not in ("match", "differ"):
            continue
        o = old.get(w)
        r0 = bestof.rank(o["status"], o["diffs"]) if o else (9, 0)
        # g6t1011: a kept vtable-trick row is offered every honest compiling draft (bestof's honest_over_vtable decides on aligned)
        if bestof.rank(st, d) < r0 or (o and bestof.keeps(o, "ctorgen", st, d, None)) or (o and o["status"] != "match" and VTKEPT and w in VTKEPT):
            if o and o["status"] == "differ" and str(o["diffs"]).isdigit():
                closer += int(o["diffs"]) - (0 if st == "match" else int(d))
            offers.append((w, st, d if st == "differ" else 0, int((o or {}).get("size") or 0), Path(p).read_text(encoding="utf-8")))
    if VTKEPT and offers:
        # g6t1011: one-game check_parallel rows lack the both-games judge offer() keeps on (hand_judge does the same):
        # judge every offer on both games first (0 of 64 kept before, 0x003634A8 kept by hand_judge)
        items = [(w, match.marker_symbol(best[w][3], w), t) for w, _, _, _, t in offers]
        offers = [r for r in bestof.judge_pool(items, "ctorgen") if r and r[1] in ("differ", "match", "match?")]
    kept = bestof.offer(offers, "ctorgen") if offers else 0
    if bestof.REASONS:
        print("ctorgen judge: bestof refusals %s" % dict(sorted(bestof.REASONS.items(), key=lambda kv: -kv[1])))
        (out / "offer.tsv").write_text("".join("%s\t%s\n" % (w, bestof.ROW_WHY.get(w, "kept?")) for w, *_ in offers))
    print("ctorgen judge: bestof kept %d of %d closer (%d words closer than the kept differs)" % (kept, len(offers), closer))


def land(a):
    """g6t155: stage best.tsv matches into src/<program>/ctorgen/ (both markers of a D1/D0 pair). The pair's other
    destructor matched already as a lone X::~X() block elsewhere (fpdtors move mode): that block is cut and its
    marker joins this definition; any other existing definition of the same signature skips the match."""
    import fpdtors, ledger, subprocess
    t0 = time.time()
    load_dslots(); done = matched()
    inv = {(m, c, s): x for (m, x), (c, s) in DSLOT.items()}
    led = {ledger.canon_where(r["where"]): r["source"] for r in csv.DictReader(open(ROOT / "config/as-v1.4/matched.csv"))}
    files, st, cut, cands, sigs = [], collections.Counter(), {}, [], set()
    for l in open(Path(a.out) / "best.tsv"):
        w, s, d, p = l.rstrip("\n").split("\t")
        if s != "match" or w in done:
            continue
        t = Path(p).read_text(encoding="utf-8")
        sig = re.search(r"^(\w+)::(~?\w+)\([^)]*\) \{", t, re.M)
        cls = sig.group(1)
        mod, x = w.split(":") if ":" in w else ("code.bin", w)
        x = int(x, 16)
        mk = re.search(r"^//! (\S+) (_ZN\w+D([01])Ev)$", t, re.M)
        other = inv.get((mod, cls, 0 if mk.group(3) == "0" else 1)) if mk else None
        ow = None if other in (None, x) else ("0x%08X" % other if mod == "code.bin" else "%s:0x%08X" % (mod, other))
        if ow:
            osym = mk.group(2)[:-4] + ("D1Ev" if mk.group(3) == "0" else "D0Ev")
            src = led.get(ledger.canon_where(ow))
            if src:   # matched already: move mode, only a lone X::~X() block
                sp = ROOT / src
                txt = sp.read_text(encoding="utf-8")
                b = fpdtors.block(txt, ledger.canon_where(ow))
                if not b or not fpdtors.only_dtor(txt[b[0]:b[1]].split("\n", 1)[1], cls) or "//@flags: fpreg" in txt:
                    st["other dtor matched, not movable"] += 1
                    continue
                cut.setdefault(sp, []).append(b[:2])
                osym = b[2]     # the ledger row keeps its symbol (the gate keys rows by where and symbol)
                st["moved"] += 1
            t = t.replace(mk.group(0), mk.group(0) + "\n//! %s %s" % (ow, osym), 1)
        elif sig.group(2).startswith("~"):
            pass
        g = subprocess.run(["grep", "-rlE", "%s::%s\\(" % (cls, sig.group(2).replace("~", "\\~")), "src"],
                           cwd=ROOT, capture_output=True, text=True).stdout.split()
        if (cls, sig.group(2)) in sigs:      # the pair's other half of this run is the same definition
            st["pair staged once"] += 1
            continue
        sigs.add((cls, sig.group(2)))
        if [f for f in g if ROOT / f not in cut]:
            st["defined elsewhere"] += 1
            if ow and src:
                cut[ROOT / src].pop()
                st["moved"] -= 1
            continue
        dm = "main" if mod == "code.bin" else mod
        dst = ROOT / "src" / dm / "ctorgen" / ("%s_%08X.cpp" % (dm, x))
        cands.append((t, dst, (ROOT / src, cut[ROOT / src][-1]) if ow and src else None))
    # every marker of the definition (the moved one too) must match: a D1 that matched under the default flags
    # can differ under the D0's fpreg
    import match
    tmp = Path(a.out) / "land"; tmp.mkdir(exist_ok=True)
    jobs = []
    for t, dst, _ in cands:
        q = tmp / dst.name; q.write_text(t, encoding="utf-8", newline="\n")
        jobs.append((str(q), [(w2, s2) for w2, s2 in re.findall(r"^//! (\S+) (\S+)$", t, re.M)]))
    res = match.check_parallel(jobs) if jobs else []
    keep = collections.defaultdict(list)
    for (t, dst, c), r in zip(cands, res):
        if any(x[0] != "match" for x in r[0]):
            # g6t613: the D1 matched but the D0 differs under the same definition: stage the definition with only
            # the matching markers (the unmarked half is the compiler's output, not scored); a moved block keeps all
            okm = [x for x in r[0] if x[0] == "match"]
            if c or not okm:
                st["pair differs under one definition"] += 1
                continue
            mk = re.findall(r"^//! (\S+) (\S+)$", t, re.M)
            for (w2, s2), x in zip(mk, r[0]):
                if x[0] != "match":
                    t = t.replace("//! %s %s\n" % (w2, s2), "", 1)
            st["partial pair (D0 differs, unmarked)"] += 1
        if c:
            keep[c[0]].append(c[1])
        st["staged"] += 1
        if a.dry:   # g6t202: --dry wrote the file, so the real run then refused it as 'defined elsewhere'
            continue
        dst.parent.mkdir(parents=True, exist_ok=True)
        dst.write_text(t, encoding="utf-8", newline="\n"); files.append(str(dst.relative_to(ROOT)))
    if not a.dry:
        fpdtors.cut_files(keep)
    if files and not a.dry:
        subprocess.run([sys.executable, "-I", str(HERE / "record.py"), *files], cwd=ROOT, check=False)
    print("ctorgen land: %s in %.1f s" % (dict(st), time.time() - t0))


def dslots(a):
    """config/g6/typeinfer_dslots.txt: classes (generated header, no ~X yet) with D1/D0 in slots 0/1, from the code."""
    import fpclass
    t0 = time.time()
    w = fpclass.World()
    sl = {}
    for r in csv.DictReader(open(ROOT / "config/as-v1.4/vtables.csv")):
        if r["top"] != "0" or r["slot"] not in ("0", "1"):
            continue
        m, _, x = r["target"].rpartition(":")
        if m == r["module"] and re.fullmatch("[0-9A-Fa-f]+", x):
            sl.setdefault((r["module"], r["class"]), {}).setdefault(int(r["slot"]), int(x, 16))
    st, out = collections.Counter(), []
    for (mod, c), s in sorted(sl.items()):
        if 0 not in s or 1 not in s:
            continue
        try:
            ins = w.insns(mod, s[1])
        except KeyError:
            st["no function"] += 1
            continue
        tg = [w.callee(mod, int(i.op_str[1:], 16)) for i in ins if i.mnemonic in ("bl", "b") and i.op_str.startswith("#")]
        dl = mod == "code.bin" and ins and ins[-1].mnemonic == "b" and ins[-1].op_str == "#0x2ff8c0"
        # g6t175: D0 = D1's body again (same bl calls) ending in a tail call of the class's operator delete
        try:
            i0 = w.insns(mod, s[0])
            bl0 = [i.op_str for i in i0 if i.mnemonic == "bl"]
            bl1 = [i.op_str for i in ins if i.mnemonic == "bl"]
            cp = bool(bl0) and bl0 == bl1 and any(i.mnemonic == "b" and i.op_str.startswith("#") for i in ins[-4:]) and len(ins) <= min(24, len(i0) + 4)
            # g6t202: the D1 tail-calls the base dtor (b), the D0 calls it (bl) and then tail-calls operator delete
            # (module drafts: the import thunk); any size, the two bodies call the same functions in order
            b0 = [i for i in i0 if i.mnemonic != "andeq"]
            b1 = [i for i in ins if i.mnemonic != "andeq"]
            if not cp and bl0 and b0 and b1 and b0[-1].mnemonic == "b" and b1[-1].mnemonic == "b" and b0[-1].op_str.startswith("#"):
                t0_ = w.callee(mod, int(b0[-1].op_str[1:], 16))
                cp = bl1[:-1] == bl0 and bl1 and w.callee(mod, int(bl1[-1][1:], 16)) == t0_ and len(b1) <= len(b0) + 4
        except KeyError:
            cp = False
        if (s[0] in tg and len(ins) <= 12) or dl or cp:
            out.append("%s 0  # %s\n" % (c, "D0 tail-calls operator delete" if dl or cp else "D0 calls D1"))
            st["dtors in slots 0/1"] += 1
        else:
            st["no"] += 1
    p = ROOT / "config/g6/typeinfer_dslots.txt"
    p.write_text("# typeinfer destructor slot from the code (tools/g6/ctorgen.py dslots): class slot\n" + "".join(out))
    print("ctorgen dslots: %s -> %s in %.1f s" % (dict(st), p.relative_to(ROOT), time.time() - t0))


def main():
    import argparse
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sp = ap.add_subparsers(dest="cmd", required=True)
    g = sp.add_parser("gen"); g.add_argument("list"); g.add_argument("--fields", action="store_true"); g.add_argument("--out", default=str(G6 / "farm/ctorgen"))
    g.add_argument("--keepm2c", action="store_true", help="g6t1011: keep M2C_FIELD on pointers other than this (best-of drafts, not src)")
    g.add_argument("--declare", action="store_true", help="g6t1011: declare the ctor in the class header when it has none (edits include/)")
    g.add_argument("--padsplit", action="store_true", help="g6t1011: split typed members out of u8 pads for the stores a draft makes (edits include/)")
    j = sp.add_parser("judge"); j.add_argument("--out", default=str(G6 / "farm/ctorgen"))
    j.add_argument("--vtkept", help="g6t1011: file whose first column lists rows kept with a hand vtable store: offer them every honest draft")
    sp.add_parser("dslots")
    la = sp.add_parser("land"); la.add_argument("--out", default=str(G6 / "farm/ctorgen")); la.add_argument("--dry", action="store_true")
    a = ap.parse_args()
    {"gen": gen, "judge": judge, "dslots": dslots, "land": land}[a.cmd](a)


if __name__ == "__main__":
    main()
