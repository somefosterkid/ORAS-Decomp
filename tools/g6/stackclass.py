#!/usr/bin/env python3
"""stackclass.py (g6t1538): a stack object the draft declares too small gets its real class.

A draft names a stack word by the game's sp offset (m2c sp14, Ghidra local_30) and declares it with the type of its
first access. When its address goes to a callee, the game's object reaches up to the next object of the frame; ours is
one word, the callee writes past it (a port bug), our frame is too small and every slot behind it moves.

  stackclass.py run OUTDIR [--rows FILE | WHERE ..] [--half 0|1] [--jobs 6]    search on the aligned distance (all in RAM)
  stackclass.py offer OUTDIR [--jobs 4]                                        offer the closer drafts, guards on

The class of an object comes from evidence only, never from its size alone:
  proto   the class pointer that src/ or include/ declares at that argument of the callee (a kept draft is no proof)
  record  stackobj.record: the game callee's own stores through that argument (existing headers only)
  words   the draft itself reads or writes every word of the object with one type: f32 (Vec2f / Vec3 / Vec4, else an
          f32 array); integer words prove nothing and are left alone
A class that is only a block of words (u32 m_0[5]) is a placeholder and no evidence; an array counts only when the
draft uses every element. OUTDIR/open.tsv lists the holes without a class: callee, argument, room, rows.
The class must fit between the object's start and the next one in the game. A class with a constructor, a destructor or a
vtable is left out: declaring it would add calls. Words the draft declares apart become members of the object. Each
object is judged alone, the ones that lower the distance are put together one by one (at most 60 candidates a row)."""
import argparse
import collections
import json
import multiprocessing
import os
import re
import resource
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
PASS_VERSION = 1
ORIGIN = "stackclass"
ROOT = HERE.parent.parent
INC = ROOT / "include"
MAXTRY = 60
SIZE = {"char": 1, "undefined": 1, "undefined1": 1, "byte": 1, "bool": 1, "s8": 1, "u8": 1, "short": 2, "ushort": 2,
        "undefined2": 2, "s16": 2, "u16": 2, "s64": 8, "u64": 8, "f64": 8, "double": 8, "undefined8": 8, "longlong": 8,
        "ulonglong": 8, "s32": 4, "u32": 4, "f32": 4, "int": 4, "uint": 4, "undefined4": 4, "float": 4, "long": 4, "ulong": 4}
FLOATS = {"f32", "float"}
VEC = {8: "Vec2f", 12: "Vec3", 16: "Vec4"}


# ---------------------------------------------------------------- the game's frame
def nreg(s):
    n = 0
    for p in s.split(","):
        m = re.match(r"([a-z]+)(\d+)\s*-\s*[a-z]+(\d+)$", p.strip())
        n += int(m[3]) - int(m[2]) + 1 if m else 1
    return n


def frame(ls):
    """(saved bytes, homes of r0-r3, sub sp) of a listing"""
    push = vpush = sub = homes = 0
    for t in ls[:40]:
        m = re.match(r"push\S*\s*\{(.*)\}", t)
        if m and not push:
            push, homes = nreg(m[1]) * 4, 4 * len(re.findall(r"\br[0-3]\b", m[1]))
        m = re.match(r"vpush\S*\s*\{(.*)\}", t)
        if m and not vpush:
            vpush = nreg(m[1]) * (8 if "d" in m[1] else 4)
        m = re.match(r"sub\S*\s+sp, sp, #(\w+)", t)
        if m and not sub:
            sub = int(m[1], 0)
    return push + vpush, homes, sub


def objects(ls):
    """({start: room}, entry sp) of the stack objects whose address the listing takes: room = bytes up to the next
    object, the next spilled word or the end of the frame"""
    saved, homes, sub = frame(ls)
    top = sub + homes
    ld, sd, adr = set(), set(), set()
    for t in ls:
        m = re.match(r"v?(ldr|str)\S*\s+\w+, (?:\w+, )?\[sp(?:, #(\w+))?\]$", t)
        if m:
            (ld if m[1] == "ldr" else sd).add(int(m[2] or "0", 0))
            continue
        m = re.match(r"add\S*\s+(\w+), sp, #(\w+)$", t)
        if m and m[1] != "sp":
            adr.add(int(m[2], 0))
        elif re.match(r"mov\S*\s+\w+, sp$", t):
            adr.add(0)
    out = 0
    while out < sub and out in sd and out not in ld and out not in adr:
        out += 4
    adr = {a for a in adr if a < top}
    # a word that is stored and loaded but lies behind an object may be a member: it does not end the object's room
    cuts = sorted(adr | {top, out})
    return {a: next((c for c in cuts if c > a), top) - a for a in adr}, saved + sub


# ---------------------------------------------------------------- the draft's locals
DECL = re.compile(r"^([ \t]*)([A-Za-z_]\w*)[ \t]*((?:\*[ \t]*)*)\b(sp[0-9A-F]+|local_[0-9a-f]+|\w*Stack_[0-9a-f]+)[ \t]*(?:\[(\w+)\])?;[ \t]*$", re.M)
CALL = re.compile(r"\b((?:sub|FUN|func)_\w*[0-9A-Fa-f]{8})\s*\(")


class Var:
    def __init__(self, m, entry):
        self.ty, self.ptr, self.name = m[2], m[3].replace(" ", ""), m[4]
        self.count = int(m[5], 0) if m[5] else None
        q = self.name
        self.off = int(q[2:], 16) if q.startswith("sp") else entry - int(q.rsplit("_", 1)[1], 16)
        self.word = 4 if self.ptr else SIZE.get(self.ty)
        self.size = self.word * (self.count or 1) if self.word else None


def locals_of(text, entry):
    vs, dup = {}, set()
    for m in DECL.finditer(text):
        if m[2] in ("return", "goto", "else", "typedef", "extern"):
            continue
        try:
            v = Var(m, entry)
        except ValueError:
            continue
        if v.name in vs:
            dup.add(v.name)
        vs[v.name] = v
    return {n: v for n, v in vs.items() if n not in dup}


def split(s):
    out, d, c = [], 0, ""
    for ch in s:
        d += (ch in "([{") - (ch in ")]}")
        if ch == "," and d == 0:
            out.append(c)
            c = ""
        else:
            c += ch
    return out + [c] if c.strip() else out


def calls(text):
    """[(callee, [(start, end, argument)])] of every sub_ name with a bracket behind it (prototypes too)"""
    out = []
    for m in CALL.finditer(text):
        d, j = 1, m.end()
        while j < len(text) and d:
            d += (text[j] == "(") - (text[j] == ")")
            j += 1
        p, args = m.end(), []
        for a in split(text[m.end():j - 1]):
            args.append((p, p + len(a), a))
            p += len(a) + 1
        out.append((m[1], args))
    return out


PASS = re.compile(r"\s*(?:\((?:const )?\w+ ?\*+\)\s*)?(&?)\s*(\w+)\s*")


def passed(cs, vs):
    """{local: {(callee, argument)}} of the locals whose address a call takes"""
    out = collections.defaultdict(set)
    for f, args in cs:
        for i, (_, _, a) in enumerate(args):
            m = PASS.fullmatch(a)
            if m and m[2] in vs and (m[1] or vs[m[2]].count):
                out[m[2]].add((f, i))
    return out


# ---------------------------------------------------------------- the classes
def canon(name):
    """(module or main, address) of a sub_ name, a module's import stub followed to code.bin"""
    import importmap
    m = re.fullmatch(r"(?:sub|FUN|func)_(?:(\w+)_)?([0-9A-Fa-f]{8})", name)
    if not m:
        return None
    mod, a = m[1] or "main", int(m[2], 16)
    if mod != "main":
        to = importmap.resolve_main(mod, a)     # a name has the v1.4 offset of the stub, atlas.stubs() is keyed by the Rev 2 one
        if to and to[2] is not None:
            q = to[0][:-4] if to[0].endswith(".cro") else to[0]
            return "main" if q in ("", "code.bin") else q, to[2]
    return mod, a


PROTO = re.compile(r"\b((?:sub|FUN|func)_\w*[0-9A-Fa-f]{8})\(([^;{}()]*)\)\s*(?:const\s*)?[;{]")
HEAD = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) (_Z\S+)[^\n]*\n(?:(?://|#)[^\n]*\n|\s*\n)*([^\n;{}]*?)\(([^;{}]*?)\)\s*(?:const\s*)?(?::[^{;]*)?\{", re.M)
CLASS = re.compile(r"^[ \t]*(?:struct|class)\s+(\w+)\s*(?::[^{;]*)?\{", re.M)


def pointee(a):
    m = re.match(r"([A-Za-z_][\w:]*)\s*[*&]\s*\w*$", re.sub(r"\b(?:const|struct|class|volatile)\b", "", a).strip())
    return m[1].split("::")[-1] if m else None


def evidence(headers, table=True):
    """{(callee, argument): {class: votes}}: a declaration in src/ or include/ counts 100, one in a kept draft 1"""
    votes = collections.defaultdict(collections.Counter)
    known = ROOT / "config/g6/stackclass.tsv"       # holesize.py classes: the game hands the same object to a callee of that class
    if table and known.is_file():
        for ln in known.read_text().splitlines()[1:]:
            c, i, cls, n = ln.split("\t")
            if cls in headers:
                votes[canon("sub_%s" % c.replace(":0x", "_").replace("0x", "")), int(i)][cls] += 100

    def read(path, n):
        try:
            t = Path(path).read_text(encoding="utf-8", errors="replace")
        except OSError:
            return
        for m in PROTO.finditer(t):
            k = canon(m[1])
            for i, a in enumerate(split(m[2])) if k else ():
                c = pointee(a)
                if c in headers:
                    votes[k, i][c] += n
        for m in HEAD.finditer(t):
            k, at = (m[1] or "main", int(m[2], 16)), 0
            c = re.search(r"(\w+)::~?\w+\s*$", m[4])
            if c and "static" not in m[4]:
                at = 1
                if c[1] in headers:
                    votes[k, 0][c[1]] += n
            for i, a in enumerate(split(m[5])):
                c = pointee(a)
                if c in headers:
                    votes[k, i + at][c] += n
    for d, pat in ((ROOT / "src", "*.cpp"), (INC, "*.h")):
        for p in d.rglob(pat):
            read(p, 100)
    return votes


def block(body):
    """a class body without one member of its own: only integer arrays and padding"""
    body = re.sub(r"//[^\n]*|/\*.*?\*/", "", body, flags=re.S)
    mem = [x.strip() for x in re.split(r"[;{}]", re.sub(r"\b(?:public|private|protected)\s*:", "", body)) if x.strip()]
    return not [x for x in mem if "(" not in x and not re.fullmatch(r"(?:u8|s8|char|u16|s16|u32|s32|int|undefined\d?) \w+\[\w+\]", x)
                and not re.fullmatch(r"\w+ (?:pad|unk)\w*(?:\[\w+\])?", x)]


def class_headers():
    """{class: header}; of several headers the one named after the class, else the first by name (Vec3 has copies)"""
    out = {}
    for p in sorted(INC.rglob("*.h")):
        text = p.read_text(encoding="utf-8", errors="replace")
        for m in CLASS.finditer(text):
            h = str(p.relative_to(INC))
            if block(text[m.end():text.find("}", m.end())]) and ":" not in m[0].split(m[1], 1)[1]:
                continue
            if m[1] not in out or p.stem == m[1] and Path(out[m[1]]).stem != m[1]:
                out[m[1]] = h
    return dict(out, Vec2f="Vec2f.h", Vec3="Vec3.h", Vec4="MathTypes.h")


def probe(classes, headers, ram):
    """{class: size} by the compiler, only of classes a plain local of which makes no call"""
    import config
    import match
    import objcache
    import subprocess
    out, left = {}, sorted(classes)
    while left:
        now = left[:60]
        with tempfile.TemporaryDirectory(dir=ram) as td:
            ps = []
            for c in now:
                p = Path(td) / ("p_%s.cpp" % c)
                p.write_text('#include "types.h"\n#include "%s"\nextern "C" void take(%s *);\nextern "C" void probe() { %s o; take(&o); }\n'
                             "extern \"C\" { char probe_size[sizeof(%s)]; }\n" % (headers[c], c, c, c))
                ps.append(p)
            cmd, env = objcache._cmd(config.DEFAULT_CC, config.source_flags(str(ps[0]), None), ps, td, "as-rev2")
            subprocess.run(cmd, env=env, capture_output=True)
            made = [p.with_suffix(".o").exists() for p in ps]
            # armcc gives up at a file it can not read: what follows the last object is run again without that file
            last = max([i for i, x in enumerate(made) if x], default=-1)
            left = left[min(last + 2, len(now)):]
            for c, p, x in zip(now, ps, made):
                if not x:
                    continue
                o = match.Object(p.with_suffix(".o"))
                f, s = o.find("probe"), next((x for x in o.symbols if x["name"] == "probe_size"), None)
                if f is None or s is None:
                    continue
                code, rel, th = o.body(f)
                if sum(1 for t in match.disasm(code, 0, th).values() if re.match(r"blx?\b", t)) == 1:
                    out[c] = s["size"]
    return out


# ---------------------------------------------------------------- the edit
def fields(cls):
    import hdrlayout
    lay = hdrlayout.layout().get(cls)
    return {(o, t): n for n, (o, t) in lay["fields"].items()} if lay else {}


WHY = collections.Counter()


def no(why):
    WHY[why] += 1


def whole(cls):
    """(element, count) of an array type "f32[8]", (class, None) of a class"""
    m = re.fullmatch(r"(\w+)\[(\d+)\]", cls)
    return (m[1], int(m[2])) if m else (cls, None)


def retype(text, vs, var, cls, size, header, names=True):
    """TEXT with the local VAR as a CLS, or None when a use of it has no honest spelling"""
    v = vs[var]
    inner = {n: x for n, x in vs.items() if n == var or v.off < x.off < v.off + size}
    if any(x.word is None or x.off + (x.size or 0) > v.off + size for x in inner.values()):
        return no("inner size")
    m2c = "define M2C_FIELD(" in text
    el, n = whole(cls)
    adr = var if n else "&" + var
    fl = {(4 * i, el): "[%d]" % i for i in range(n)} if n else fields(cls) if names else {}
    cut, gone = [], set()
    for m in DECL.finditer(text):
        if m[4] in inner:
            cut.append((m.start(), m.end(), "%s%s %s%s;" % (m[1], el, var, "[%d]" % n if n else "") if m[4] == var else ""))
            gone.add(m.start(4))

    def member(x, at, ty, amp):
        f = fl.get((at - v.off, ty))
        if f:
            return "%s%s%s%s" % (amp, var, "" if n else ".", f)
        return "%sM2C_FIELD(%s, %s *, 0x%X)" % (amp, adr, ty, at - v.off) if m2c else None

    for m in re.finditer(r"(&\s*)?(?<![\w.>])(%s)\b(\s*\[([^\][]+)\])?" % "|".join(map(re.escape, sorted(inner, key=len, reverse=True))), text):
        if m.start(2) in gone:
            continue
        x, amp, ty = inner[m[2]], "&" if m[1] else "", inner[m[2]].ty + (" " + inner[m[2]].ptr if inner[m[2]].ptr else "")
        if m[1] and re.search(r"[\w)\]]\s*$", text[:m.start()]):
            amp, lead = "", m[1]        # a binary &
        else:
            lead = ""
        if x.count is None:
            if m[3]:
                return no("scalar indexed")
            new = adr if amp and m[2] == var else member(x, x.off, ty, amp)
        elif m[3]:
            try:
                i = int(m[4], 0)
            except ValueError:
                return no("index by variable")
            new = member(x, x.off + i * x.word, ty, amp)
        elif amp:
            new = adr if m[2] == var else None      # address of an inner array
        else:
            new = adr if m[2] == var else member(x, x.off, ty, "&")
        if new is None:
            return no("no spelling")
        cut.append((m.start(), m.end(), lead + new))
    for a, z, n in sorted(cut, reverse=True):
        text = text[:a] + n + text[z:]
    text = re.sub(r"\(\w+ ?\*\) ?%s\b(?![.\[])" % re.escape(adr), adr, text)
    if (el in FLOATS or el in VEC.values() or el in ("Mtx34", "Mtx44")) and re.search(
            r"M2C_FIELD\(&?%s, (?!f32|Vec)" % re.escape(var), text):
        return no("integer use of a float class")
    return protos(text, var, cls, header)


def protos(text, var, cls, header):
    """every callee that takes &VAR declares CLS * there; None when the draft hands it something else as well"""
    cs = calls(text)
    el, n = whole(cls)
    adr = var if n else "&" + var
    typed = {m[2] for m in re.finditer(r"^[ \t]*(%s) (\w+)%s;" % (re.escape(el), r"\[\d+\]" if n else ""), text, re.M)}
    want = {(f, i) for f, args in cs for i, (_, _, a) in enumerate(args) if a.strip() == adr}
    cut = []
    for f, args in cs:
        for i, (a, z, s) in enumerate(args):
            if (f, i) not in want:
                continue
            if s.strip() == "...":
                continue
            q = re.fullmatch(r"\s*(\w+)\s*" if n else r"\s*&(\w+)\s*", s)
            if q and q[1] in typed or s.strip().startswith(el + " *"):
                continue
            m = re.fullmatch(r"(\s*)(?:const )?(?:\w+|unsigned int) ?(\*?) ?(\w*)", s)
            decl = re.search(r'extern "C"[^\n;]*$', text[:a])
            if not (decl and m and m[2]):
                return no("argument type " + s.strip() + " / " + text[max(0, a - 60):a].rsplit("\n", 1)[-1][-45:])
            cut.append((a, z, "%s%s *%s" % (m[1], el, m[3])))
    for a, z, n in sorted(set(cut), reverse=True):
        text = text[:a] + n + text[z:]
    inc = '#include "%s"\n' % header
    if header and inc not in text:
        m = list(re.finditer(r'^#include "[^\n]*\n', text, re.M))
        at = m[-1].end() if m else text.find("\n", text.find("//! ")) + 1
        text = text[:at] + inc + text[at:]
    return text


# ---------------------------------------------------------------- one row
def candidates(item, g, votes, sizes):
    """[(local, [class ..])] of the locals the game gives more room than the draft does, plus the open argument sites"""
    import stackobj
    text = item["text"]
    room, entry = objects(g)
    vs = locals_of(text, entry)
    ps = passed(calls(text), vs)
    module = item["where"].rpartition(":")[0] or None
    out, open_ = [], []
    for v in sorted(vs.values(), key=lambda v: v.off):
        if v.size is None or v.size >= room.get(v.off, 0):
            continue
        sp, found = room[v.off], collections.Counter()
        for f, i in ps.get(v.name, ()):
            for c, n in votes.get((canon(f), i), {}).items():
                if v.size < sizes.get(c, 0) <= sp:
                    found[c] += n + (50 if sizes[c] == sp else 0)
            if i < 4:
                rec = stackobj.record(stackobj.target(f, module), "r%d" % i) if stackobj.target(f, module) else None
                if stackobj.have(rec) and v.size < sizes.get(rec[0], 0) <= sp:
                    found[rec[0]] += 200
        inn = [x for x in vs.values() if v.off < x.off < v.off + sp]
        c = words(text, v, inn, sp)
        if c:
            found[c] += 100
        if found:
            out.append((v.name, [c for c, _ in found.most_common(3)]))
        else:
            open_ += [(canon(f), i, sp) for f, i in ps.get(v.name, ())]
    return out, open_, vs


def words(text, v, inn, room):
    """the type the draft's own accesses give the object V: every word from its start on, all of one word type"""
    seen = {}

    def put(at, ty, n):
        for i in range(n):
            seen.setdefault(at + 4 * i, set()).add("f32" if ty in FLOATS else ty)
    if v.word == 4 and not v.ptr:
        # the declared type of a word only counts when the draft uses the word by its name
        for m in re.finditer(r"(&?)\b%s\b(\[)?" % re.escape(v.name), text):
            if not m[1] and not DECL.match(text, text.rfind("\n", 0, m.start()) + 1):
                if v.count:
                    return None         # which elements the draft uses is not known here
                put(0, v.ty, 1)
                break
    for x in inn:
        if x.word != 4 or x.ptr or x.count or len(re.findall(r"\b%s\b" % re.escape(x.name), text)) < 2:
            return None
        put(x.off - v.off, x.ty, x.count or 1)
    for m in re.finditer(r"M2C_FIELD\(&?%s, ([\w ]+?\**) ?\*, (0x[0-9A-Fa-f]+|\d+)\)" % re.escape(v.name), text):
        n = {"Vec2f": 2, "Vec3": 3, "Vec4": 4}.get(m[1])
        if not n and SIZE.get(m[1]) != 4:
            return None
        put(int(m[2], 0), "f32" if n else m[1], n or 1)
    n = len(seen)
    kinds = set().union(*seen.values()) if seen else set()
    if n < 2 or sorted(seen) != [4 * i for i in range(n)] or len(kinds) != 1 or not v.size < 4 * n <= room:
        return None
    k = min(kinds)
    if k != "f32":
        return None         # integer words handed to a callee stand for an object: a word block is no type
    return VEC.get(4 * n) or "f32[%d]" % n


def one(job):
    item, obj = job
    votes, sizes, headers, _ = CTX
    import structsearch
    t0 = structsearch.Row.cpu()
    WHY.clear()
    r = dict(where=item["where"], start=0, end=0, tries=0, moves=[], open=[], err="")
    try:
        os.nice(19 - os.nice(0))
        with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="stackclass-") as ram:
            J = structsearch.Judge(item["where"], item["sym"], item["text"], ram)
            import atlas
            import match
            import aligned
            th = match.Object(Path(obj)).body(match.Object(Path(obj)).find(item["sym"]))[2]
            got = atlas.game_side(item["where"], th)
            if got is None:
                return dict(r, err="nolen")
            g = [x[1] for x in got[2]]
            cand, r["open"], vs = candidates(item, g, votes, sizes)
            if not cand:
                return dict(r, err="nocand")
            _, entry = objects(g)
            base = J.many([item["text"]])[0]
            if base is None:
                return dict(r, err="base " + J.err[:200])
            dist = lambda x: aligned.lines_distance(J.game, x[0])
            cur, text, left = dist(base), item["text"], [(n, c) for n, cs in cand for c in cs]
            r["start"] = r["end"] = cur
            size = lambda c: sizes[c] if whole(c)[1] is None else 4 * whole(c)[1]
            first = True
            while left and r["tries"] < MAXTRY:
                todo = []
                vs = locals_of(text, entry)
                for n, c in left:
                    for nm in (True, False):
                        t = retype(text, vs, n, c, size(c), headers.get(c), nm) if n in vs else None
                        if t and t not in [x[2] for x in todo]:
                            todo.append((n, c, t))
                if first and len(cand) > 1:
                    for nm in (True, False):         # objects that only pay together
                        t, done = text, []
                        for n, cs in cand:
                            now = locals_of(t, entry)
                            x = retype(t, now, n, cs[0], size(cs[0]), headers.get(cs[0]), nm) if n in now else None
                            if x:
                                t = x
                                done.append(n)
                        if len(done) > 1:
                            todo.insert(0, (" ".join(done), "*", t))
                first = False
                todo = todo[:MAXTRY - r["tries"]]
                r["tries"] += len(todo)
                res = [(dist(x), n, c, t) for (n, c, t), x in zip(todo, J.many([x[2] for x in todo])) if x]
                if not res:
                    r["err"] = r["err"] or ("no edit " + (max(WHY, key=WHY.get) if WHY else "") if not todo else "compile " + J.err[:200])
                    break
                best = min(res, key=lambda x: x[0])
                if best[0] >= cur:
                    # two objects that only pay together
                    break
                cur, text = best[0], best[3]
                r["moves"].append((best[1], best[2], cur))
                good = {(n, c) for d, n, c, _ in res if d <= r["end"] + 1}
                r["end"] = cur
                left = [(n, c) for n, c in left if n not in best[1].split() and ((n, c) in good or best[2] == "*")]
            if cur < r["start"]:
                r["text"] = text
    except (Exception, SystemExit) as e:        # noqa: one row must not stop the pool
        import traceback
        r["err"] = "exc " + repr(e)[:120] + traceback.format_exc()[-300:]
    r["cpu"] = structsearch.Row.cpu() - t0
    return r


CTX = None


def rows(a):
    import atlas
    import match
    import objcache
    open_, _ = atlas.scope_rows()
    want = set(a.where) | (set(Path(a.rows).read_text().split()) if a.rows else set())
    open_ = {w: r for w, r in open_.items() if (not want or w in want) and
             (a.half is None or int(w.split("0x")[-1], 16) // 4 % 2 == a.half)}
    objs = objcache.build([r["path"] for r in open_.values()], jobs=a.jobs, log=False)
    out = []
    for w, r in open_.items():
        o = (objs.get(r["path"]) or (None,))[0]
        sym = match.marker_symbol(r["path"], w)
        if o and sym:
            out.append((dict(where=w, sym=sym, text=Path(r["path"]).read_text(encoding="utf-8", errors="replace")), str(o)))
    return out


def run(a):
    global CTX
    t0 = time.time()
    headers = class_headers()
    votes = evidence(headers)
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="stackclass-") as ram:
        sizes = probe({c for v in votes.values() for c in v} | set(VEC.values()), headers, ram)
    print("classes %d, callee arguments with a class %d, plain classes %d, %.0f s" % (len(headers), len(votes), len(sizes), time.time() - t0), flush=True)
    CTX = votes, sizes, headers, a
    items = rows(a)
    out, recs = Path(a.out), []
    out.mkdir(parents=True, exist_ok=True)
    with multiprocessing.get_context("fork").Pool(min(a.jobs, len(items) or 1), maxtasksperchild=100) as pool:
        recs = list(pool.imap_unordered(one, items, chunksize=4))
    tried = [r for r in recs if r["tries"]]
    win = [r for r in recs if r.get("text")]
    with open(out / "rows.jsonl", "w", encoding="utf-8") as f:
        for r in tried:
            f.write(json.dumps(r) + "\n")
    print("rows %d, tried %d, closer %d, aligned %d -> %d (gain %d), candidates %d, CPU %.1f min, wall %.0f s" % (
        len(recs), len(tried), len(win), sum(r["start"] for r in tried), sum(r["end"] for r in tried),
        sum(r["start"] - r["end"] for r in win), sum(r["tries"] for r in tried), resource.getrusage(resource.RUSAGE_CHILDREN).ru_utime / 60, time.time() - t0))
    print("errors:", collections.Counter(re.sub(r"\d+|\"[^\"]*\"", "N", r["err"])[:a.errlen] for r in recs if r["err"]).most_common(9))
    for r in sorted(win, key=lambda r: r["end"] - r["start"])[:a.show]:
        print("%-40s %4d -> %4d %s" % (r["where"], r["start"], r["end"], " ".join("%s:%s" % (n, c) for n, c, _ in r["moves"])))
    fam = collections.defaultdict(set)
    for r in recs:
        for k, i, sp in r["open"]:
            fam[tuple(k or ()), i].add((r["where"], sp))
    with open(out / "open.tsv", "w", encoding="utf-8") as f:
        f.write("module\taddr\targ\trows\troom\twhere\n")
        for (k, i), v in sorted(fam.items(), key=lambda x: -len(x[1])):
            if k:
                f.write("%s\t0x%08X\t%d\t%d\t%s\t%s\n" % (k[0], k[1], i, len({w for w, _ in v}), " ".join(str(s) for s in sorted({s for _, s in v})), " ".join(sorted({w for w, _ in v})[:8])))


def offer(a):
    import bestof
    import passrecord
    recs = [json.loads(x) for x in (Path(a.out) / "rows.jsonl").read_text().splitlines()]
    items = [(r["where"], None, r["text"]) for r in recs if r.get("text")]
    import match
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="stackclass-") as td:
        for i, (w, _, t) in enumerate(items):
            p = Path(td) / ("%d.cpp" % i)
            p.write_text(t, encoding="utf-8")
            items[i] = (w, match.marker_symbol(str(p), w), t)
    before = {w: dict(r) for w, r in bestof.table().items() if w in {x["where"] for x in recs}}
    passrecord.add([before[r["where"]] for r in recs if r["where"] in before], ORIGIN)
    res = bestof.judge_pool(items, ORIGIN, workers=a.jobs)
    bestof.offer([r for r in res if r], ORIGIN)
    after = bestof.table()
    al = lambda r: int(r["aligned"]) if (r.get("aligned") or "").isdigit() else 0
    moved = [w for w, _, _ in items if after.get(w, {}).get("key") != before.get(w, {}).get("key")]
    print("offered %d kept %d aligned %+d words %+d; not kept: %s" % (
        len(items), len(moved), sum(al(after[w]) - al(before[w]) for w in moved),
        sum(int(after[w]["diffs"] or 0) - int(before[w]["diffs"] or 0) for w in moved),
        " ".join(w for w, _, _ in items if w not in moved)))
    print("reasons:", dict(bestof.REASONS))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=("run", "offer"))
    ap.add_argument("out")
    ap.add_argument("where", nargs="*")
    ap.add_argument("--rows")
    ap.add_argument("--half", type=int, choices=(0, 1))
    ap.add_argument("--jobs", type=int, default=6)
    ap.add_argument("--errlen", type=int, default=130)
    ap.add_argument("--show", type=int, default=25)
    a = ap.parse_args()
    {"run": run, "offer": offer}[a.cmd](a)


if __name__ == "__main__":
    main()
