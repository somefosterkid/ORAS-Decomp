#!/usr/bin/env python3
"""retype.py (g6t7983): correct one shared thing in the headers, src/ and the kept drafts together, or not at all.

  retype.py class OLD NEW                  rename a class; NEW may be qualified (app::util::LytUtil)
  retype.py member CLASS.MEMBER "TYPE"     another type for a data member (TYPE without the name; the size must stay)
  retype.py proto FUNC "RET (PARAMS)"      one prototype for a function in every header and at its definition
  retype.py join KEEP OTHER                two views of one object: OTHER's members go to KEEP's at the same offset (added where
                                           KEEP has padding), OTHER disappears
  retype.py --spec FILE                    many of these, one per line, in one run: every user is compiled once
  options: --write        keep the result when all holds (default: a trial, the tree is put back)
           --keep-out F   rows (wheres) that may keep a view of their own: a kept draft gets the old header text
           --drop         with --spec: leave out the corrections that break users and try the rest again
           --jobs N       default 8

A user is a source or a kept draft (best.tsv, in scope) that reaches a changed header. It holds when its object is the same as before:
sections, relocations, symbols, where a symbol may only change by the renamed class (checked on the demangled names). A user whose code
changed is judged on both games: a source must match, a draft must keep its words and aligned distance. Users that do not compile are
repaired first (casts the new type makes needless, locals and members that take the pointer type: fieldretype.py, varext.py, hdrmend.py).
Sources and headers are written to the tree, new symbol names to config/as-v1.4/symbols.d/retype_names.txt. Kept drafts are never written
to the table here: a changed one goes to cache/respelled (hdrmend.ready), where the merge queue's check offers it like any draft."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, json, multiprocessing, os, re, struct, subprocess, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools"), str(ROOT / "scripts")]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
INC = re.compile(r'^[ \t]*#[ \t]*include[ \t]+"([^"]+)"', re.M)
TOK = re.compile(r'(?P<c>//[^\n]*|/\*.*?\*/)|(?P<s>"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\')|(?P<i>^[ \t]*#[ \t]*include[^\n]*)|(?P<w>[A-Za-z_]\w*)', re.S | re.M)
LIBCLANG = "/usr/lib/llvm-21/lib/libclang-21.so.1"
ARGS = ["-x", "c++", "-std=gnu++98", "-target", "arm-none-eabi", "-I", "include", "-include", "types.h", "-DGAME_VERSION=0", "-D__packed=__attribute__((packed))",
        "-D__softfp=", "-D__forceinline=inline", "-D__irq=", "-w", "-ferror-limit=0"]
NAMES = "config/as-v1.4/symbols.d/retype_names.txt"
JOBS = 8
T = None


class Refused(Exception):
    pass


# ---- the tree: texts, users -------------------------------------------------------------------------------------------------
class Tree:
    def __init__(self):
        import bestof, workscope
        self.text, self.inc, self.where, self.rows = {}, {}, {}, {}
        for top, ext in (("include", "*.h"), ("src", "*.cpp")):
            for p in (ROOT / top).rglob(ext):
                self.add(str(p.relative_to(ROOT)), p.read_text(errors="replace"))
        for w, r in bestof.table().items():
            if r["status"] in ("match", "match?", "differ") and workscope.in_work_scope(w) and Path(r["path"]).exists():
                self.add(r["path"], Path(r["path"]).read_text(errors="replace"))
                self.where[r["path"]] = w; self.rows[w] = r
        self.old = dict(self.text)

    def add(self, f, t):
        self.text[f] = t; self.inc[f] = INC.findall(t)

    def put(self, f, t):
        if t != self.text.get(f):
            self.add(f, t)

    def changed(self):
        return [f for f in self.text if self.text[f] != self.old.get(f)]

    def reset(self, to=None):
        for f in self.changed():
            self.add(f, (to or {}).get(f, self.old[f]))

    def having(self, word):
        rx = re.compile(r"\b%s\b" % re.escape(word))
        return [f for f, t in self.text.items() if word in t and rx.search(t)]

    def closure(self, f):
        seen, todo = set(), list(self.inc.get(f, ()))
        while todo:
            h = "include/" + todo.pop()
            if h not in seen and h in self.text:
                seen.add(h); todo += self.inc[h]
        return seen

    def users(self, heads):
        """sources and kept drafts that reach one of HEADS"""
        by = collections.defaultdict(set)
        for f, hs in self.inc.items():
            for h in hs:
                by[h].add(f)
        seen, todo, out = set(heads), list(heads), set()
        while todo:
            for f in by.get(todo.pop()[8:], ()):
                if f not in seen:
                    seen.add(f)
                    todo.append(f) if f.startswith("include/") else out.add(f)
        return out


# ---- clang ------------------------------------------------------------------------------------------------------------------
_IX = [None]
def parse(f):
    """clang's tree of file F with the texts of the tree as they are now"""
    if _IX[0] is None:
        import glob
        sys.path += glob.glob(f"{_G6_ROOT}/venv/lib/python3*/site-packages")
        import clang.cindex as C
        C.Config.set_library_file(LIBCLANG); _IX[0] = (C, C.Index.create())
    C, ix = _IX[0]
    return C, ix.parse(f, args=ARGS, unsaved_files=[(x, T.text[x]) for x in {f} | T.closure(f) if x == f or T.old.get(x) != T.text[x]])


def cursors(tu, f):
    """every cursor written in F itself"""
    todo = [c for c in tu.cursor.get_children() if c.location.file and c.location.file.name == f]
    while todo:
        c = todo.pop(); yield c
        todo += list(c.get_children())


def span(c):
    return c.extent.start.offset, c.extent.end.offset


def _task(a):
    fn, f, arg = a
    try:
        return f, globals()[fn](f, arg), ""
    except Exception as e:
        return f, None, "%s: %r" % (f, e)


def spread(fn, files, arg):
    """globals()[fn](file, arg) over FILES in processes that share the texts -> {file: result}"""
    files = list(files)
    if len(files) < 4:
        got = [_task((fn, f, arg)) for f in files]
    else:
        with multiprocessing.get_context("fork").Pool(min(JOBS, len(files))) as p:
            got = p.map(_task, [(fn, f, arg) for f in files], chunksize=max(1, len(files) // (JOBS * 8)))
    bad = [e for _, _, e in got if e]
    if bad:
        raise Refused("clang could not read " + "; ".join(bad[:3]))
    return {f: r for f, r, _ in got}


def cut(raw, edits):
    """RAW with [(from, to, new)] applied; offsets are clang's (bytes)"""
    b = raw.encode(); last = len(b) + 1
    for a, e, new in sorted(set(edits), reverse=True):
        if e > last:
            raise Refused("two edits overlap")
        b = b[:a] + new.encode() + b[e:]; last = a
    return b.decode()


# ---- (a) rename -------------------------------------------------------------------------------------------------------------
def words(text, old, new):
    """identifier OLD -> NEW in code and comments, not in strings, includes or marker lines"""
    rx = re.compile(r"\b%s\b" % re.escape(old))
    return TOK.sub(lambda m: (new if m[0] == old else m[0]) if m["w"] else rx.sub(new, m[0]) if m["c"] and not re.match(r"//[!~]", m[0]) else m[0], text)


def code_only(text):
    return TOK.sub(lambda m: re.sub(r"[^\n]", " ", m[0]) if m["c"] or m["s"] or m["i"] else m[0], text)


def rename_in(text, old, new):
    last = new.split("::")[-1]
    if new == last:
        return words(text, old, new)
    ns = new.split("::")[:-1]; a, z = "".join("namespace %s { " % n for n in ns), " }" * len(ns); o = re.escape(old)
    code = code_only(text); ed = []; lo = hi = -1; need = False
    m = re.search(r"(?m)^[ \t]*(?:struct|class)[ \t]+%s\b(?=[^;(){}=]*\{)" % o, code)
    if m:                                   # the definition moves into its namespace as a whole
        d = 0
        for i in range(code.index("{", m.end()), len(code)):
            d += {"{": 1, "}": -1}.get(code[i], 0)
            if d == 0:
                break
        lo, hi = m.start(), code.index(";", i) + 1
        ed.append((lo, hi, a.rstrip() + "\n" + words(text[lo:hi], old, last) + "\n" + z.strip()))
    for m in re.finditer(r"\b%s\b" % o, code):
        s, e = m.span()
        if lo <= s < hi:
            continue
        head = code[max(0, s - 60 - len(old)):s]; kw = re.search(r"(friend\s+)?\b(struct|class)(\s+)$", head); semi = re.match(r"\s*;", code[e:e + 60])
        if kw and semi:
            ed.append((s - len(kw[0]), e, "friend class ::" + new) if kw[1] else (s - len(kw[0]), e + semi.end(), "%s%s %s;%s" % (a, kw[2], last, z)))
        elif kw:
            need = True; ed.append((s - len(kw[2]) - len(kw[3]), e, new))
        elif re.search(r"\b%s\s*::\s*~?\s*$" % o, head) or re.search(r"(?:->|\.)\s*~\s*$", head):
            ed.append((s, e, last))
        else:
            ed.append((s, e, new))
    out = text
    for s, e, n in sorted(ed, reverse=True):
        out = out[:s] + n + out[e:]
    if need:
        g = [m.end() for m in re.finditer(r"(?m)^[ \t]*#[ \t]*(?:include|define \w+_H\w*)[^\n]*\n", out[:out.find(new)])]
        at = g[-1] if g else 0
        out = out[:at] + "%sclass %s;%s\n" % (a, last, z) + out[at:]
    return TOK.sub(lambda m: re.sub(r"\b%s\b" % o, new, m[0]) if m["c"] and not re.match(r"//[!~]", m[0]) else m[0], out)


def mangled(s, old, new):
    return s.replace("%d%s" % (len(old), old), "%d%s" % (len(new), new))


def mark(t, old, new):
    return re.sub(r"(?m)^//[!~] .*$", lambda m: mangled(m[0], old, new), t)


def defines(cls, f):
    return re.search(r"(?m)^[ \t]*(?:struct|class|union)\s+%s\b[^;()]*\{" % re.escape(cls), code_only(T.text[f]))


def op_class(old, new):
    last = new.split("::")[-1]; fs = T.having(old)
    if not any(f.startswith("include/") and defines(old, f) for f in fs):
        raise Refused("no header defines %s" % old)
    if new == last:
        taken = [f for f in T.having(last) if re.search(r"\b%s\b" % re.escape(last), code_only(T.text[f]))]
        if taken:
            raise Refused("%s is a name already (%s)" % (new, taken[0]))
    for f in fs:
        t = rename_in(T.text[f], old, new)
        T.put(f, mark(t, old, new) if new == last else t)       # a plain name keeps its place in the mangling
    return {"class": (old, new), "words": {old, last}}


# ---- (c) member type --------------------------------------------------------------------------------------------------------
def record(cls):
    """(clang module, cursor of the definition, header)"""
    hs = [f for f in T.having(cls) if f.startswith("include/") and defines(cls, f)]
    if len(hs) != 1:
        raise Refused("%s is defined in %d headers %s" % (cls, len(hs), hs[:3]))
    C, tu = parse(hs[0])
    for c in cursors(tu, hs[0]):
        if c.kind in (C.CursorKind.STRUCT_DECL, C.CursorKind.CLASS_DECL) and c.spelling == cls and c.is_definition():
            return C, c, hs[0], tu
    raise Refused("clang finds no definition of %s in %s" % (cls, hs[0]))


F = collections.namedtuple("F", "name off size type a b at union")
def fields(cls):
    """[F] of a class by offset, its header, its size; the members of anonymous unions and structs count as its own"""
    C, c, f, tu = record(cls); out = []
    def walk(d, inner):
        for k in d.get_children():
            if k.kind == C.CursorKind.FIELD_DECL and k.spelling:
                out.append(F(k.spelling, c.type.get_offset(k.spelling) // 8, k.type.get_size(), k.type.spelling, *span(k), k.location.offset, inner))
            elif k.kind in (C.CursorKind.UNION_DECL, C.CursorKind.STRUCT_DECL) and k.is_anonymous():
                walk(k, True)
    walk(c, False)
    return sorted(out, key=lambda x: (x.off, x.a)), f, c.type.get_size()


def bring(f, text, ty, whole=False):
    """TEXT of header F with what it needs to name the class of TY: its header (whole), else a declaration"""
    import ownerclass
    m = re.match(r"(?:const )?(?:struct |class )?([A-Z]\w*)\s*\*", ty)
    if not m or re.search(r"\b(?:struct|class)\s+%s\b" % m[1], code_only(text)) and not whole:
        return text
    hs = [h for h in T.having(m[1]) if h.startswith("include/") and defines(m[1], h)]
    g = re.search(r"(?m)^#define \w+_H\w*[^\n]*\n(?:\s*#include[^\n]*\n)*", text); at = g.end() if g else 0
    if hs and hs[0] == f or hs and hs[0] in T.closure(f):
        return text
    if whole and len(hs) == 1 and f not in T.closure(hs[0]):
        return text[:at] + '#include "%s"\n' % hs[0][8:] + text[at:]
    kind = "class" if hs and re.search(r"(?m)^[ \t]*class\s+%s\b" % m[1], T.text[hs[0]]) else "struct"
    return text[:at] + "%s %s;\n" % (kind, m[1]) + text[at:]


def op_member(what, ty):
    cls, name = what.rsplit(".", 1); fs, f, _ = fields(cls); x = next((x for x in fs if x.name == name), None)
    if not x:
        raise Refused("%s has no member %s (it has %s)" % (cls, name, " ".join(y.name for y in fs)[:200]))
    if "[" in x.type or "(" in x.type:
        raise Refused("%s.%s is an array or a function pointer" % (cls, name))
    t = T.text[f].encode()
    T.put(f, bring(f, (t[:x.a] + (ty.rstrip() + ("" if ty.rstrip().endswith("*") else " ")).encode() + t[x.at:]).decode(), ty))
    new = next(y for y in fields(cls)[0] if y.name == name)
    if (new.off, new.size) != (x.off, x.size):
        raise Refused("%s has %d bytes at 0x%X, %s has %d" % (what, x.size, x.off, ty, new.size))
    drop_casts([(cls, name)], None)
    return {"words": {name, cls}}


def drop_casts(members, func):
    """casts to the type an expression has now: around the members [(class, name)] or the calls of FUNC"""
    for f, ed in spread("casts_in", T.having(func or members[0][1]), (members, func)).items():
        if ed:
            T.put(f, cut(T.text[f], ed))


def casts_in(f, arg):
    members, func = arg; C, tu = parse(f); K = C.CursorKind; ed = []; raw = T.text[f].encode()
    def peel(c):
        while c.kind in (K.PAREN_EXPR, K.UNEXPOSED_EXPR):
            k = [x for x in c.get_children() if x.kind.is_expression()]
            if len(k) != 1:
                break
            c = k[0]
        return c
    for c in cursors(tu, f):
        if c.kind in (K.CSTYLE_CAST_EXPR, K.CXX_REINTERPRET_CAST_EXPR, K.CXX_STATIC_CAST_EXPR):
            sub = [x for x in c.get_children() if x.kind.is_expression()]
            if not sub:
                continue
            s = peel(sub[-1]); r = s.referenced
            hit = s.kind == K.CALL_EXPR and s.spelling == func if func else s.kind == K.MEMBER_REF_EXPR and r is not None and (r.semantic_parent.spelling, s.spelling) in members
            if hit and c.type.get_canonical().spelling == s.type.get_canonical().spelling:
                a, b = span(c); x, y = span(s); ed.append((a, b, raw[x:y].decode()))
    return ed


# ---- (d) prototype ----------------------------------------------------------------------------------------------------------
def op_proto(name, sig):
    """every declaration of NAME takes the types of SIG; the parameter names stay"""
    import landlint_m2c as L
    m = re.match(r"\s*(.+?)\s*\((.*)\)\s*;?\s*$", sig)
    if not m:
        raise Refused("write the prototype as RET (PARAMS): %s" % sig)
    ret = re.sub(r"\s*\*", " *", m[1]).strip(); ps = [p.strip() for p in L.split_top(m[2])] if m[2].strip() not in ("", "void") else []; n = 0
    for f, ds in spread("decls_in", T.having(name), name).items():
        ed = []; raw = T.text[f].encode()
        for a, b, nm, params, body in ds:
            if len(params) != len(ps) and body:
                raise Refused("%s is defined with %d parameters in %s" % (name, len(params), f))
            named = [p + ("" if p.endswith("*") else " ") + params[i] if len(params) == len(ps) and params[i] else p for i, p in enumerate(ps)]
            pre = re.match(rb'(?:extern\s+(?:"C"\s+)?|static\s+|inline\s+)*', raw[a:nm])[0].decode()
            ed.append((a, b, "%s%s%s%s(%s)" % (pre, ret, "" if ret.endswith("*") else " ", name, ", ".join(named) or "void")))
        if ed:
            t = cut(T.text[f], ed); n += len(ed)
            for ty in (ret, *ps):
                t = bring(f, t, ty, whole=ty == ret and f.startswith("include/"))
            T.put(f, t)
    if not n:
        raise Refused("nothing declares %s" % name)
    if ret.endswith("*"):
        drop_casts([], name)
    return {"words": {name}}


def decls_in(f, name):
    C, tu = parse(f); out = []; raw = T.text[f].encode()
    for c in cursors(tu, f):
        if c.kind == C.CursorKind.FUNCTION_DECL and c.spelling == name:
            nm = c.location.offset; d = 0
            for j in range(raw.index(b"(", nm), len(raw)):
                d += {40: 1, 41: -1}.get(raw[j], 0)
                if d == 0:
                    break
            out.append((span(c)[0], j + 1, nm, [p.spelling for p in c.get_arguments()], c.is_definition()))
    return out


# ---- (b) join ---------------------------------------------------------------------------------------------------------------
def op_join(keep, other):
    A, fa, na = fields(keep); B, fb, nb = fields(other); ispad = lambda x: re.match(r"_?(?:pad|unk)", x.name) and "[" in x.type
    add, names, clash = [], {}, []
    for y in B:
        if ispad(y):
            continue
        at = [x for x in A if x.off == y.off and not ispad(x)]; same = next((x for x in at if y.type in (x.type, x.type.replace(keep, other))), None)
        if at:
            names[y.name] = (same or at[0]).name
            if not same:
                clash.append((at[0], y))
        elif any(x.off < y.off + y.size and y.off < x.off + x.size and not ispad(x) for x in A):
            raise Refused("%s.%s at 0x%X lies across members of %s" % (other, y.name, y.off, keep))
        else:
            add.append(y); names[y.name] = "m_%X" % y.off if any(x.name == y.name for x in A) else y.name
    if clash:
        raise Refused("members differ, correct these first: " + "; ".join("%s.%s (0x%X) %s against %s" % (keep, x.name, x.off, x.type, y.type) for x, y in clash))
    def lay(ys, at, end):
        out = []
        for y in ys:
            if y.off > at:
                out.append("u8 unk_%X[0x%X];" % (at, y.off - at))
            out.append("%s%s%s;" % (y.type, "" if y.type.endswith("*") else " ", names[y.name])); at = y.off + y.size
        return "\n    ".join(out + (["u8 unk_%X[0x%X];" % (at, end - at)] if at < end else []))
    ed, placed = [], 0
    for x in A:
        ins = [y for y in add if ispad(x) and x.off <= y.off and y.off + y.size <= x.off + x.size]
        if ins:
            placed += len(ins); ed.append((x.a, T.text[fa].encode().index(b";", x.b) + 1, lay(ins, x.off, x.off + x.size)))
    tail = [y for y in add if y.off >= na]
    if placed + len(tail) != len(add) or any("[" in y.type or y.union for y in add):
        raise Refused("some members of %s have no place in %s: %s" % (other, keep, " ".join("%s@0x%X" % (y.name, y.off) for y in add)))
    if tail:
        x = max(A, key=lambda x: x.b)
        if x.union:
            raise Refused("%s ends in a union: add the members of %s by hand" % (keep, other))
        e = T.text[fa].encode().index(b";", x.b) + 1; ed.append((e, e, "\n    " + lay(tail, na, 0)))
    refs = collections.defaultdict(list)
    fs = {f for k, v in names.items() if k != v for f in T.having(k)}
    for f, r in (spread("members_in", fs, (other, names)) if fs else {}).items():
        refs[f] += r
    refs[fa] += ed
    _, c, _, _tu = record(other); a, b = span(c); b = T.text[fb].encode().index(b";", b) + 1
    refs[fb] = [r for r in refs[fb] if not a <= r[0] < b] + [(a, b, "" if fa == fb else '#include "%s"' % fa[8:])]
    for f, r in refs.items():
        if r:
            T.put(f, cut(T.text[f], r))
    t = T.text[fa]
    for y in add:
        t = bring(fa, t, y.type)
    T.put(fa, t)
    for f in T.having(other):
        T.put(f, mark(words(T.text[f], other, keep), other, keep))
    return {"class": (other, keep), "words": {other, keep}}


def members_in(f, arg):
    cls, names = arg; C, tu = parse(f); K = C.CursorKind; ed = []; raw = T.text[f].encode()
    for c in cursors(tu, f):
        if c.kind in (K.MEMBER_REF_EXPR, K.MEMBER_REF) and names.get(c.spelling, c.spelling) != c.spelling and c.referenced is not None:
            p = c.referenced.semantic_parent
            while p is not None and p.is_anonymous():
                p = p.semantic_parent
            at = c.location.offset
            if p is not None and p.spelling == cls and raw[at:at + len(c.spelling)] == c.spelling.encode():
                ed.append((at, at + len(c.spelling), names[c.spelling]))
    return ed


# ---- objects ----------------------------------------------------------------------------------------------------------------
def obj(p):
    """[(section name, bytes, [(offset, type, value, symbol name)])] of an object"""
    d = Path(p).read_bytes(); so = struct.unpack_from("<I", d, 32)[0]; es, n, sx = struct.unpack_from("<HHH", d, 46)
    S = [struct.unpack_from("<10I", d, so + i * es) for i in range(n)]
    name = lambda o: d[o:d.index(b"\0", o)].decode()
    nm = [name(S[sx][4] + s[0]) for s in S]; at = {}
    for i, s in enumerate(S):
        if s[1] in (1, 8) and s[2] & 2:
            at[i] = (nm[i], d[s[4]:s[4] + s[5]] if s[1] == 1 else s[5], [])
    for s in S:
        if s[1] == 9 and s[7] in at:
            y = S[s[6]]; st = S[y[6]]
            for k in range(0, s[5], 8):
                o, inf = struct.unpack_from("<II", d, s[4] + k); q = struct.unpack_from("<IIIBBH", d, y[4] + 16 * (inf >> 8))
                at[s[7]][2].append((o, inf & 255, q[1], name(st[4] + q[0]) or (nm[q[5]] if q[5] < len(nm) else "")))
    return list(at.values())


def compare(a, b):
    """None when the code differs, else {old symbol: new symbol} of the names that changed"""
    if len(a) != len(b):
        return None
    ren = {}
    for (n1, d1, r1), (n2, d2, r2) in zip(a, b):
        if d1 != d2 or [r[:3] for r in r1] != [r[:3] for r in r2]:
            return None
        pairs = [(x[3], y[3]) for x, y in zip(r1, r2)]
        x, y = re.search(r"_Z\w+", n1), re.search(r"_Z\w+", n2)
        if n1 != n2:
            if not x or not y:
                return None
            pairs.append((x[0], y[0]))
        for s1, s2 in pairs:
            if s1 != s2 and ren.setdefault(s1, s2) != s2:
                return None
    return ren


def true_names(pairs, classes, funcs):
    """the (demangled) pairs that are more than the renamed classes or the corrected functions"""
    names = sorted({x for p in pairs for x in p}); bad = []
    dm = dict(zip(names, subprocess.run(["c++filt"], input="\n".join(names), capture_output=True, text=True).stdout.split("\n"))) if names else {}
    for a, b in pairs:
        x, y = dm.get(a, a), dm.get(b, b)
        for old, new in classes:
            o = re.escape(old); last = new.split("::")[-1]
            x = re.sub(r"(?<=::)(~?)%s(?=\(|$)" % o, r"\1" + last, x); x = re.sub(r"\b%s\b" % o, new, x)
        if x != y and not any(re.match(r"%s\b" % re.escape(f), x) and re.match(r"%s\b" % re.escape(f), y) for f in funcs):
            bad.append((x, y))
    return bad


def build(files):
    import objcache, hdrfresh
    hdrfresh.forget()
    return objcache.build(list(files), jobs=JOBS, log=False, version="as-rev2") if files else {}


# ---- one run ----------------------------------------------------------------------------------------------------------------
def out_dir():
    p = G6 / "tmp" / (os.environ.get("G6_AGENT") or "retype") / "retype"; (p / "kept").mkdir(parents=True, exist_ok=True); return p


class Run:
    """the changed texts on the disk, the users before and after; put() writes them, back() takes everything away again"""
    def __init__(self, info):
        self.snap, self.src, self.kept, self.was, self.broken = {}, [], {}, {}, []
        self.classes = [i["class"] for i in info if "class" in i]; self.funcs = [w for i in info if "class" not in i for w in i["words"]]
        ch = T.changed(); self.heads = [f for f in ch if f.startswith("include/")]
        self.join(T.users(self.heads) | {f for f in ch if not f.startswith("include/")})

    def join(self, users):
        """USERS as they are on the disk now become users of this run"""
        got = build(sorted(users))
        for f in sorted(users):
            if f.startswith("src/"):
                self.src.append(f); self.snap.setdefault(f, (ROOT / f).read_bytes())
            else:
                self.kept[f] = str(out_dir() / "kept" / Path(f).name)
            if got[f][0]:
                self.was[f] = obj(got[f][0])
            else:
                self.broken.append(f)

    def disk(self, f):
        return self.kept.get(f, f)

    def read(self, f):
        return (ROOT / self.disk(f)).read_text(errors="replace")

    def write(self, f, t):
        (ROOT / self.disk(f)).write_text(t, encoding="utf-8", newline="\n")

    def put(self):
        for f in T.changed():
            if not f.startswith("/"):
                self.snap.setdefault(f, (ROOT / f).read_bytes()); self.write(f, T.text[f])
        for f in self.kept:
            self.write(f, T.text[f])

    def back(self):
        for f, b in self.snap.items():
            if b is None:
                print("a repair made the new file %s: it is not part of this tree, take it away" % f)
            else:
                (ROOT / f).write_bytes(b)

    def compile(self):
        """{user: messages} of the ones that do not compile"""
        got = build([self.disk(f) for f in self.was]); self.now = {f: got[self.disk(f)] for f in self.was}
        return {f: r[1] for f, r in self.now.items() if not r[0]}

    def repair(self, bad):
        """one round of the known repairs; True when something changed"""
        import fieldretype, varext, hdrmend, protofit, ctorgen
        old = {f: self.read(f) for f in bad}; n, hb = fieldretype.repair(ROOT, [dict(path=self.disk(f), new=t) for f, t in old.items()]); hb = dict(hb)
        varext.HEADS = {}; varext.FREE = True
        try:
            varext.repair([self.disk(f) for f in bad])
        except IndexError as e:
            print("varext.repair: %r" % e)
        for h, t in varext.HEADS.items():
            hb.setdefault(h, t)
        for h, t in hb.items():
            self.snap.setdefault(h, t.encode() if t is not None else None)
        for f in bad:
            if self.read(f) == old[f]:
                es = hdrmend.errors(bad[f], ROOT / self.disk(f)); new = hdrmend.mend(old[f], es, "cls", ctorgen) or protofit.respell(old[f], es)
                if new and new != old[f]:
                    self.write(f, new)
        if hb:                  # other headers moved: their users are users of this run too, measured against the old headers
            for h in hb:
                T.add(h, (ROOT / h).read_text(errors="replace"))
            more = {f for f in T.users(list(hb)) if f not in self.was and f not in self.broken}
            if more:
                cur = {h: (ROOT / h).read_bytes() for h in self.snap if (ROOT / h).exists()}
                self.back(); self.join(more)
                for h, b in cur.items():
                    (ROOT / h).write_bytes(b)
                for f in more:
                    self.write(f, T.text[f])
        return bool(hb) or any(self.read(f) != old[f] for f in bad)

    def symbols(self, ren):
        """[lines] that bind the new names where the old ones were bound"""
        import match
        class Main:
            version = "as-v1.4"; raw = False; data = b""
            def __init__(self, n): self.name = n
            def translate(self, a): return a
        out = {}
        for (mod, a), b in ren.items():
            if match.symbol_address(b, Main(mod)) is None:
                got = match.symbol_address(a, Main(mod))
                if got and isinstance(got[1], int):     # a name bound in code.bin comes back without a module, like one of the module itself
                    main = got[0] is None and (mod, a) not in match._symbols and (None, a) in match._symbols
                    main = main or got[0] is None and (None, re.sub(r"([CD])1E", r"\g<1>2E", a)) in match._symbols
                    out["code.bin" if main else got[0] or mod, b] = got[1]
        return ["%s = %s:0x%08X" % (b, m, at) for (m, b), at in sorted(out.items())]

    def bind(self, lines, ren):
        """the new names in the symbol file, and in the markers (of a class in a namespace only the compiler knows the new symbol)"""
        pairs = {a: b for (_, a), b in ren.items() if a.startswith("_Z")}; p = ROOT / NAMES
        self.snap.setdefault(NAMES, p.read_bytes() if p.exists() else b"")
        have = [l for l in self.snap[NAMES].decode().split("\n") if l] or ["# names given by retype.py, bound where the old name was"]
        p.write_text("\n".join(have + [l for l in lines if l not in have]) + "\n")
        for f in self.was:
            t = self.read(f); n = re.sub(r"(?m)^(//[!~] \S+ )(\S+)", lambda m: m[1] + pairs.get(m[2], m[2]), t)
            if n != t:
                self.write(f, n)

    def own_view(self, f):
        """the old text of the changed headers in front of draft F: their guards keep the new ones out"""
        seen = []
        def visit(h):
            if h in T.old and h not in seen:
                for x in INC.findall(T.old[h]):
                    visit("include/" + x)
                seen.append(h)
        for h in INC.findall(T.old[f]):
            visit("include/" + h)
        t = T.old[f]; at = re.search(r"(?m)^[ \t]*#[ \t]*include", t).start()
        self.write(f, t[:at] + "\n".join(self.snap[h].decode() for h in seen if self.snap.get(h)) + "\n" + t[at:])


def explain(log):
    e = next((l for l in log.split("\n") if "Error:" in l), log[:200]); m = re.search(r'^"([^"]*)", line (\d+): Error:\s*(.*)$', e)
    if not m:
        return e[:220]
    try:
        line = (ROOT / m[1]).read_text(errors="replace").split("\n")[int(m[2]) - 1].strip()
    except (OSError, IndexError):
        line = ""
    return "%s:%s %s << %s >>" % (Path(m[1]).name, m[2], m[3][:150], line[:130])


HINT = (("incomplete type", "include the class's header in that file"), ("#167", "the argument has another class: join the two classes, or give the caller's variable or member that type"),
        ("#513", "the target has another class: join them, or correct the member or local"), ("#144", "the local's type"), ("has no member", "join the class that has it"),
        ("#147", "another declaration of the function: proto FUNC corrects all of them"), ("undefined", "a name of the old view is still used"))


def run(ops, write, out_rows=(), drop=False):
    """-> (held, [(op, why)] left out)"""
    t0 = time.time(); dropped = []; ops = list(ops)
    while True:
        T.reset(); info = []
        for op in ops:
            before = {f: T.text[f] for f in T.changed()}
            try:
                info.append(dict(OPS[op[0]](*op[1:]), op=op))
            except Refused as e:
                print("REFUSED %s: %s" % (" ".join(op), e), flush=True); dropped.append((op, str(e))); T.reset(before)
        ops = [i["op"] for i in info]
        if not ops:
            return False, dropped
        t1 = time.time(); r = Run(info); t2 = time.time(); held = False
        print("%d corrections, %d headers; users: %d sources, %d kept drafts (%d were broken before); edits %.0f s, objects before %.0f s" % (
            len(ops), len(r.heads), len(r.src), len(r.kept), len(r.broken), t1 - t0, t2 - t1), flush=True)
        try:
            r.put(); bad = r.compile(); t3 = time.time(); first = len(bad)
            for _ in range(8):
                if not bad or not r.repair(bad):
                    break
                bad = r.compile()
            own = [f for f in bad if T.where.get(f) in out_rows]
            for f in own:
                r.own_view(f)
            bad = r.compile() if own else bad
            ren, differ, named = {}, [], []
            for f, (o, _) in r.now.items():
                c = compare(r.was[f], obj(o)) if o else {}
                if c is None:
                    differ.append(f); continue
                w = T.where.get(f) or next(iter(re.findall(r"(?m)^//[!~] (\S+)", T.text[f])), "")
                if c:
                    named.append(f)
                for a, b in c.items():
                    ren[w.split(":")[0] if ":" in w else "code.bin", a] = b
            wrong = true_names({(a, b) for (_, a), b in ren.items()}, r.classes, r.funcs); lines = r.symbols(ren)
            r.bind(lines, ren); worse = judge(r, differ + named) if differ or named else []     # the same object under other names is a match only when the names resolve
            fails = [(f, "does not compile: " + explain(l)) for f, l in sorted(bad.items())] + worse + [("(symbol)", "%s became %s" % p) for p in wrong]
            print("compiled in %.0f s; %d needed a repair, %d still broken, %d with other code (%d worse); names changed %d, bound anew %d; %.0f s in all" % (
                t3 - t2, first, len(bad), len(differ), len(worse), len(ren), len(lines), time.time() - t0), flush=True)
            for f, why in fails[:12]:
                h = next((h for k, h in HINT if k in why), ""); print("  %s %s%s" % (T.where.get(f, f), why, "\n      smallest repair: " + h if h else ""))
            if not fails:
                held = True; ch = [f for f in r.snap if r.snap[f] is None or (ROOT / f).read_bytes() != r.snap[f]]; kept = [f for f in r.kept if f in r.was and r.read(f) != T.old[f]]
                print("ALL HOLD: %d users as before; %d headers, %d sources and %d kept drafts change" % (
                    len(r.was), sum(f.startswith("include/") for f in ch), sum(f.startswith("src/") for f in ch), len(kept)))
                if write:
                    keep(r, ch, kept, lines, ren)
                return True, dropped
        finally:
            if not (held and write):
                r.back()
        if not drop:
            return False, dropped
        guilty = set()          # the corrections whose words a broken user's message has, else its text
        for f, why in fails:
            t = T.text.get(f, "") + why; hit = [i for i in info if any(re.search(r"\b%s\b" % re.escape(w), why) for w in i["words"])]
            for i in hit or [i for i in info if any(w in t for w in i["words"])] or info:
                guilty.add(i["op"]); dropped.append((i["op"], "%s %s" % (T.where.get(f, f), why)))
        ops = [o for o in ops if o not in guilty]; print("left out %d corrections, %d stay" % (len(guilty), len(ops)), flush=True)


def judge(r, files):
    """[(user, why)] of the users whose code changed and got worse"""
    import bestof
    items, out = [], []
    for f in files:
        t = r.read(f)
        items += [(f, (w, s, t, str(ROOT))) for w, s in re.findall(r"(?m)^//[!~] (\S+) (\S+)", t) if f.startswith("src/") or w == T.where[f]]
    for (f, it), g in zip(items, bestof.judge([i for _, i in items], "retype")):
        if f.startswith("src/"):
            if not g or g[1] != "match":
                out.append((f, "%s is no match any more (%s)" % (it[0], g[1:3] if g else "nothing")))
            continue
        al = bestof.ALIGNED.get((it[0], bestof._key(it[2])), -1); row = T.rows[T.where[f]]; num = lambda s: int(s) if str(s).lstrip("-").isdigit() else None
        was = 0 if row["status"] != "differ" else num(row["diffs"]); a0 = num(row["aligned"])
        got = None if not g or g[1] not in ("match", "match?", "differ") else 0 if g[1] != "differ" else g[2]
        if got is None or was is not None and got > was or a0 is not None and 0 <= a0 < al:
            out.append((f, "words %s -> %s, aligned %s -> %s" % (was, got, a0, al)))
    return out


def keep(r, ch, kept, lines, ren):
    """what a held run leaves: tree, symbol names, respelled drafts"""
    import hdrmend
    ov = ROOT / "config/g6/lp64_overlay.tsv"
    if r.classes and ov.exists():
        t = ov.read_text()
        for a, b in r.classes:
            t = re.sub(r"(?<![\w/])%s\b(?!\.h)" % re.escape(a), b, t)
        ov.write_text(t)
    for f in kept:
        q = hdrmend.ready(T.where[f])
        if q:
            q.parent.mkdir(parents=True, exist_ok=True); q.write_text(r.read(f))
    (out_dir() / "written.json").write_text(json.dumps(dict(files=ch, kept=[T.where[f] for f in kept], names=lines)))
    print("written: %d files, %d drafts to cache/respelled, %d names in %s; now record.py on the sources, commit, gate" % (len(ch), len(kept), len(lines), NAMES))


OPS = {"class": op_class, "member": op_member, "proto": op_proto, "join": op_join}

def main(argv):
    global T, JOBS
    opt = {}
    for k in ("--spec", "--keep-out", "--jobs"):
        if k in argv:
            i = argv.index(k); opt[k] = argv[i + 1]; del argv[i:i + 2]
    flags = {a for a in argv if a in ("--write", "--drop")}; argv = [a for a in argv if a not in flags]; JOBS = int(opt.get("--jobs", 8))
    ops = [tuple(l.split(None, 2)) for l in Path(opt["--spec"]).read_text().split("\n") if l.strip() and l[0] != "#"] if "--spec" in opt else [tuple(argv)]
    if not ops or any(len(o) != 3 or o[0] not in OPS for o in ops):
        print(__doc__); return 2
    os.chdir(ROOT); t = time.time(); T = Tree(); print("tree: %d files, %d of them kept drafts, %.1f s" % (len(T.text), len(T.where), time.time() - t), flush=True)
    ok, dropped = run(ops, "--write" in flags, set(Path(opt["--keep-out"]).read_text().split()) if "--keep-out" in opt else (), "--drop" in flags)
    (out_dir() / "dropped.tsv").write_text("".join("%s\t%s\n" % (" ".join(o), " ".join(w.split())) for o, w in dropped))
    print("retype: %s, %.0f s" % ("held" if ok else "NOT held, the tree is as it was", time.time() - t))
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
