#!/usr/bin/env python3
"""hdrmend.py (g6t1361): kept drafts (best.tsv) that a header change broke: find them, respell them, list the rest.

  hdrmend.py --rows FILE [--offer] [--keep DIR]   FILE = wheres (one per line); without --offer nothing is written
  hdrmend.py --hook                               the merge queue's check (after the merge, never blocking, see hook())

Repairs are mechanical (mend(), protofit.respell, respell.respell): a member the class no longer has -> the member now
at its offset (unions and wrapper members included), a local or a pointer cast that meets a retyped member -> the
member's pointer type or u8 *, a declaration the headers now make -> dropped, a destructor that became inline -> the
key function, reordered parameters (old and new header) -> reordered arguments. What that leaves broken gets the newest
earlier draft of the row that still builds (earlier()). No pointer <-> integer cast is ever written. A draft counts only
when it compiles to at most the words and the aligned distance recorded for the row; the row is measured again first
(a stale measurement would refuse it as a tie), then it is offered like any other draft (meaning guard included).
The rest stays in logs/hdr_broken.tsv: where, key, was, now, headers, first error, header commit, note, tag
(--list prints it; a row is tried again only when its headers or these rules changed: tag)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import fcntl
import hashlib
import os
import resource
import re
import shutil
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
LIST = G6 / "logs" / "hdr_broken.tsv"           # the one list: one line per header that is still broken
BASE = G6 / "cache" / "hdrcheck_base.txt"       # the oras commit the last check covered
LOCK = G6 / "locks" / "hdrcheck.lock"
SCRATCH = "/dev/shm/hdrcheck_obj"
INT = r"(?:const\s+)?(?:s32|u32|int|uint|unsigned int|undefined4|long)"
ERR = re.compile(r'^"([^"]*)", line (\d+): Error:\s+#(\d+)(?:-D)?: (.*)$', re.M)


def errors(log, path):
    """[(line, number, text)] of the draft's own errors, in order"""
    return [(int(n), int(k), t) for f, n, k, t in ERR.findall(str(log)) if f == str(path)]


def offset_of(name):
    """offset a generated member name carries (unk_2c, m_unk04, m_5c, field_1C), else None"""
    m = re.fullmatch(r"(?:m_unk|unk_|unk|m_|field_)([0-9A-Fa-f]{1,4})", name)
    return int(m.group(1), 16) if m else None


def old_offset(cls, name, layouts):
    """offset of a member without one in its name, from the last header text that had it (git)"""
    p, _ = layouts.class_text(cls)
    if not p:
        return None
    rel = os.path.relpath(str(p), str(ROOT))
    r = subprocess.run(["git", "log", "-1", "--format=%H", "-S" + name, "--", rel], capture_output=True, text=True, cwd=str(ROOT))
    if not r.stdout.strip():
        return None
    old = subprocess.run(["git", "show", r.stdout.strip() + "^:" + rel], capture_output=True, text=True, cwd=str(ROOT)).stdout
    m = re.search(r"\b%s\s*(?:\[[^\]]*\])?;\s*//\s*\+0x([0-9A-Fa-f]+)" % re.escape(name), old)
    if m:
        return int(m.group(1), 16)
    b = re.search(r"^(?:class|struct) %s\b([^{;]*)\{(.*?)^\};" % re.escape(cls), old, re.M | re.S)
    if not b:
        return None
    keep = layouts.class_text
    layouts.class_text = lambda n: (p, b) if n == cls else keep(n)
    try:
        lay = layouts._layout(cls)
    finally:
        layouts.class_text = keep
    return next((o for o, f in (lay or {}).get("fields", {}).items() if f[0] == name), None)


def placed(lay):
    """ctorgen puts unk_0 at 0 by its name; behind a vtable pointer it starts at 4"""
    if lay and lay.get("virt") and 0 in lay["fields"] and 4 not in lay["fields"]:
        lay = dict(lay, fields=dict(lay["fields"]))
        lay["fields"][4] = lay["fields"].pop(0)
    return lay


def at(lay, off, layouts=None, depth=0):
    """(member, type, width, count, index) at OFF: an exact member, else the element of an array that covers it, else
    (LAYOUTS given) the member of a by-value member that covers it"""
    f = lay["fields"].get(off)
    if f:
        return f[0], f[1], f[2], f[3], 0
    for o, (n, ty, w, c) in lay["fields"].items():
        if layouts and c == 1 and w > 4 and o < off < o + w and depth < 4:
            sub = placed(layouts.layout(ty))
            g = at(sub, off - o, layouts, depth + 1) if sub else None
            if g:
                return (n + "." + g[0],) + g[1:]
    for o, (n, ty, w, c) in lay["fields"].items():
        if c > 1 and o < off < o + w * c and (off - o) % w == 0:
            return n, ty, w, c, (off - o) // w
    want, hit = lay.get("want"), []
    for start, alts in lay.get("alts", {}).items():
        for n, ty, w, c in alts:
            if off == start and ty == want:
                return n, ty, w, c, 0
            sub = placed(layouts.layout(ty)) if layouts and start <= off < start + w and c == 1 else None
            g = at(sub, off - start, layouts, depth + 1) if sub else None
            if g:
                hit.append((n + "." + g[0],) + g[1:])
    if want:
        hit = [g for g in hit if g[1] == want]
    return hit[0] if len(hit) == 1 else None


def unions(lay, cls):
    """ctorgen lays union members one after the other: put them on top of each other and keep them as alternatives"""
    try:
        text = Path(lay["path"]).read_text(errors="replace")
    except (KeyError, OSError):
        return lay
    body = re.search(r"^(?:class|struct) %s\b[^{;]*\{(.*?)^\};" % re.escape(cls), text, re.M | re.S)
    for u in re.findall(r"\bunion\s*\{([^{}]*)\}", body.group(1) if body else ""):
        names = re.findall(r"\b(\w+)(?:\[\w+\])?;", re.sub(r"//.*", "", u))
        alts = {o: f for o, f in lay["fields"].items() if f[0] in names}
        if not alts:
            continue
        start = min(alts)
        extra = sum(f[2] * f[3] for f in alts.values()) - max(f[2] * f[3] for f in alts.values())
        fields = {o - extra if o > start else o: f for o, f in lay["fields"].items() if o not in alts}
        lay = dict(lay, fields=fields, alts=dict(lay.get("alts", {}), **{}))
        lay["alts"][start] = list(alts.values())
    return lay


def old_type(cls, name, layouts):
    """the type member NAME had in the last header text that declared it (git), else None"""
    p, _ = layouts.class_text(cls) if hasattr(layouts, "class_text") else (None, None)
    if not p:
        return None
    rel = os.path.relpath(str(p), str(ROOT))
    for h in git("log", "-4", "--format=%H", "-S" + name, "--", rel).split():
        m = re.search(r"^\s*([\w:]+(?:\s*\*+)?)\s*\b%s(?:\[\w+\])?;" % re.escape(name), git("show", h + "^:" + rel), re.M)
        if m:
            return m.group(1).replace(" ", "")
    return None


# ---- rules that read the new declaration (g6t2963) ----

def split_args(s):
    """top-level comma parts of S"""
    out, d, cur = [], 0, ""
    for c in s:
        d += c in "([{<"
        d -= c in ")]}>" and not (c == ">" and cur.endswith("-"))
        if c == "," and d == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += c
    return out + [cur.strip()] if cur.strip() or out else []


def params_of(text, name, everything):
    """parameter types of NAME as header TEXT declares it (function, function pointer, or a member of a typedef'd one)"""
    m = re.search(r"(?:\b%s|\(\s*\*\s*%s\s*\))\s*\(([^()]*)\)\s*(?:const\s*)?(?:throw\(\)\s*)?;" % (name, name), text)
    if not m:
        d = re.search(r"^\s*(\w+)\s+%s\s*;" % name, text, re.M)
        if d:
            m = re.search(r"typedef[^;()]*\(\s*\*\s*%s\s*\)\s*\(([^()]*)\)\s*;" % d.group(1), text + everything)
    if not m:
        return None
    out = []
    for a in split_args(m.group(1)):
        ty = re.sub(r"(?<=[\w*&\s])\b[A-Za-z_]\w*$", "", a) if re.search(r"[\w*&]\s*\b[A-Za-z_]\w*$", a) else a
        out.append(ty.replace(" ", ""))
    return out


def permutation(old, new):
    """[old index of each new parameter] when NEW is OLD reordered (equal types keep their order), else None"""
    if not old or not new or sorted(old) != sorted(new) or old == new:
        return None
    left = list(enumerate(old))
    out = []
    for ty in new:
        i = next(k for k, (_, o) in enumerate(left) if o == ty)
        out.append(left.pop(i)[0])
    return out


def old_and_new(name, includes):
    """(old parameter types, new ones) of NAME from the headers INCLUDES and their recent history, else None"""
    texts = {}
    todo = list(includes)
    while todo:
        h = todo.pop()
        f = ROOT / "include" / h
        if h not in texts and f.exists():
            texts[h] = f.read_text(errors="replace")
            todo += re.findall(r'^\s*#\s*include\s+"([^"]+)"', texts[h], re.M)
    everything = "\n".join(texts.values())
    for h, text in texts.items():
        new = params_of(text, name, everything)
        if new is None:
            continue
        for c in git("log", "-5", "--format=%H", "--", "include/" + h).split():
            old = params_of(git("show", c + "^:include/" + h), name, everything)
            if old is not None and old != new:
                return old, new
    return None


def reorder(line, name, perm):
    """LINE with the arguments of the one call of NAME in the order PERM, else None"""
    hits = list(re.finditer(r"\b%s\s*\(" % name, line))
    if len(hits) != 1:
        return None
    a, d = hits[0].end(), 1
    for b in range(a, len(line)):
        d += (line[b] == "(") - (line[b] == ")")
        if d == 0:
            args = split_args(line[a:b])
            if len(args) != len(perm):
                return None
            return line[:a] + ", ".join(args[i] for i in perm) + line[b:]
    return None


SHARED = {}     # {function: parameter types of its one prototype under include/, or None}


def shared_params(name):
    if name not in SHARED:
        out = git("grep", "-hE", r"\b%s\([^;{}]*\)( throw\(\))?;" % name, "--", "include")
        ps = {tuple(q) for q in (params_of(l, name, "") for l in out.splitlines()) if q}
        SHARED[name] = next(iter(ps)) if len(ps) == 1 else None
    return SHARED[name]


def own_prototype(text, line, want):
    """g6t4944: TEXT declares a callee of LINE itself, with the integer type WANT where the one shared prototype takes a pointer: the
    declaration takes the shared parameter type (void * when TEXT does not know the class). None when no callee fits."""
    for name in dict.fromkeys(re.findall(r"\b(sub_\w+)\s*\(", line)):
        d = re.search(r"^((?:extern\s+\"C\"\s+)?[A-Za-z_][\w \t*]*\b%s\s*\()([^;{}()]*)(\)\s*;)" % name, text, re.M)
        ps, sh = split_args(d.group(2)) if d else [], shared_params(name) if d else None
        if not sh or len(sh) != len(ps):
            continue
        new = list(ps)
        for i, (p, s) in enumerate(zip(ps, sh)):
            m = re.fullmatch(r"(%s)(?:\s+(\w+))?" % INT, p)
            c = re.fullmatch(r"(const)?(\w+?)(\*+)", s)
            if m and c:
                known = c.group(2) == "void" or re.search(r"\b%s\b" % c.group(2), text)
                new[i] = ("const " if c.group(1) else "") + ("%s %s" % (c.group(2), c.group(3)) if known else "void *") + (m.group(2) or "")
        if new != ps:
            return text[:d.start(2)] + ", ".join(new) + text[d.end(2):]
    return None


def twice_declared(text, log):
    """g6t4944: an error inside a header about a function TEXT declares before its #include: TEXT's own declaration goes"""
    for f, n, num, msg in ERR.findall(str(log)):
        h = Path(f)
        if num not in ("311", "338") or "/include/" not in f or not h.exists():
            continue
        m = re.search(r"\b(sub_\w+)\s*\(", (h.read_text(errors="replace").split("\n") + [""] * int(n))[int(n) - 1])
        new = m and re.sub(r'^(?:extern\s+"C"\s+)?[A-Za-z_][\w \t*]*\b%s\s*\([^;{}]*\)\s*;[^\n]*$' % m.group(1), "", text, flags=re.M)
        if new and new != text:
            return new
    return None


def key_function(cls, layouts):
    """(name, parameters) of the first virtual of CLS declared without a body (void result): its definition emits the
    vtable and the copies of an inline destructor"""
    p, m = layouts.class_text(cls)
    k = m and re.search(r"^\s*virtual\s+void\s+(\w+)\(([^()]*)\)\s*;", m.group(2), re.M)
    return (k.group(1), k.group(2)) if k else None


def declared(text, errs, layouts):
    """TEXT after the first error that a rule of this kind covers, or None"""
    L = text.split("\n")
    inc = re.findall(r'^\s*#\s*include\s+"([^"]+)"', text, re.M)
    for n, num, msg in errs:
        n -= 1
        if n < 0 or n >= len(L):
            continue
        line, new = L[n], None
        if num in (311, 337, 338) and re.match(r'^\s*(?!return\b)[A-Za-z_][^;{}=]*\bsub_\w+\s*\([^;{}]*\)\s*;\s*(//.*)?$', line):
            new = ""                                                    # the headers declare it now
        elif num == 171 and re.search(r"static_cast<[^<>]*\*\s*>", line):
            new = line.replace("static_cast<", "reinterpret_cast<")
        elif num == 302 and hasattr(layouts, "class_text"):
            m = re.search(r'"(\w+)::~\1" has already been defined', msg)
            k = m and key_function(m.group(1), layouts)
            if k:
                c = m.group(1)
                body = r"^%s::~%s\(\)\s*\{[^{}]*\}" % (c, c)
                s = "// ~%s() is inline in the class; this file defines the key function %s, which emits its copies\nvoid %s::%s(%s) {}" % (c, k[0], c, k[0], k[1])
                t = re.sub(body, lambda _: s, text, flags=re.M)
                if t != text:
                    return t
        elif num in (167, 513):
            m = re.search(r'(?:argument|value) of type "([\w ]+?) ?(\*?)" (?:is incompatible with parameter|cannot be assigned to an entity) of type "([\w ]+?) ?(\*?)"', msg)
            if not m:
                continue
            src, sp, dst, dp = m.groups()
            if num == 167 and re.fullmatch(INT, src) and not sp and dp:  # (s32)x passed where a pointer is taken now
                if len(re.findall(r"\((?:s32|u32|int|uint)\)", line)) == 1:
                    new = re.sub(r"\((?:s32|u32|int|uint)\)\s*", "", line)
            if new is None and sp and dp:                                # the object now sits first inside a wrapper
                lay = layouts.layout(src)
                first = lay and lay["fields"].get(0)
                hits = re.findall(r"&\s*[A-Za-z_]\w*(?:(?:->|\.)\w+)*", line)
                if first and first[1] == dst and len(hits) == 1:
                    new = line.replace(hits[0], hits[0] + "." + first[0])
            if new is None and num == 167 and sp and re.fullmatch(INT, dst) and not dp:
                t = own_prototype(text, line, dst)                       # the draft's own declaration is the stale one (g6t4944)
                if t:
                    return t
            if new is None and num == 167:                               # the callee's parameters moved
                for name in dict.fromkeys(re.findall(r"\b([A-Za-z_]\w*)\s*\(", line)):
                    on = old_and_new(name, inc)
                    perm = on and permutation(*on)
                    new = reorder(line, name, perm) if perm else None
                    if new:
                        break
        elif num == 135:
            m = re.search(r'class "(\w+)" has no member "(\w+)"', msg)
            lay = m and layouts.layout(m.group(1))
            first = lay and lay["fields"].get(0)
            sub = first and layouts.layout(first[1])
            if sub and any(f[0] == m.group(2) for f in sub["fields"].values()):
                new = re.sub(r"(->|\.)%s\b" % m.group(2), r"\g<1>%s.%s" % (first[0], m.group(2)), line)
        if new is not None and new != line:
            L[n] = new
            return "\n".join(L)
    return None


WIDTH = {"u8": 1, "s8": 1, "char": 1, "byte": 1, "undefined1": 1, "bool": 1, "uchar": 1, "u16": 2, "s16": 2, "short": 2,
         "ushort": 2, "undefined2": 2, "undefined": 1}


def width_of(ty):
    ty = ty.strip()
    return 4 if ty.endswith("*") else WIDTH.get(ty, 4)


def respell_member(line, name, base, lay, layouts=None):
    """LINE with every ->NAME / .NAME access moved to the member the class now has at that offset (None: no such member)"""
    ok = [True]
    E = r"((?:[A-Za-z_]\w*(?:\[\w+\])?(?:->|\.))+)" + re.escape(name) + r"\b"

    def field(obj, k, ty):
        g = at(lay, base + k, layouts)
        if not g:
            ok[0] = False
            return None
        n, t, w, c, i = g
        ref = obj + n + ("[%d]" % i if c > 1 else "")
        if ty is None:
            return ref if t in ("u8", "byte", "undefined1", "uchar") else None      # an s8 / bool member loads another way
        if w == width_of(ty) and (ty.endswith("*") == t.endswith("*")):
            return ref if ty.replace(" ", "") == t.replace(" ", "") or not ty.endswith("*") else "*(%s*)&%s" % (ty, ref)
        return "*(%s *)&%s" % (ty, ref)

    def deref(m):
        return field(m.group(2), int(m.group(3) or "0", 0), m.group(1).strip()) or m.group(0)

    T = r"\*\s*\(([A-Za-z_]\w*(?:\s*\*)*?)\s*\*\)\s*"
    line = re.sub(T + r"\(" + E + r"\s*\+\s*(0x[0-9A-Fa-f]+|\d+)\)", deref, line)
    line = re.sub(T + E + r"()(?![\w\[])", deref, line)

    def index(m):
        k = int(m.group(2), 0)
        g = at(lay, base + k, layouts)
        if not g:
            ok[0] = False
            return m.group(0)
        return field(m.group(1), k, None) or "*((u8 *)&%s)" % (m.group(1) + g[0] + ("[%d]" % g[4] if g[3] > 1 else ""))
    line = re.sub(E + r"\[(0x[0-9A-Fa-f]+|\d+)\]", index, line)

    def bare(m):
        g = at(lay, base, layouts)
        if not g:
            ok[0] = False
            return m.group(0)
        n, t, w, c, i = g
        if name.startswith(("unk", "m_unk")):       # it was a pad: the text uses its address
            return "((u8 *)&%s%s)" % (m.group(1), n + ("[%d]" % i if c > 1 else ""))
        return m.group(1) + n + ("[%d]" % i if c > 1 else "")
    g = at(lay, base, layouts)
    line = re.sub(E + (r"(?!\[)" if g and g[3] == 1 else ""), bare, line)     # NAME[i] is another class's array (g6t2963)
    return line if ok[0] else None


def retype_local(L, n, want):
    """the local assigned on line N takes the pointer type WANT; its value is cast when WANT is u8 *"""
    m = re.match(r"^(\s*)([A-Za-z_]\w*) = ([^=].*);\s*$", L[n])
    if not m:
        return False
    v = m.group(2)
    for i in range(n, -1, -1):
        d = re.match(r"^(\s*)%s\s*(\*\s*)?%s;\s*$" % (INT, re.escape(v)), L[i])
        if d:
            L[i] = "%s%s%s;" % (d.group(1), want if want.endswith("*") else want + " ", v)
            if want == "u8 *":
                for j, l in enumerate(L):       # every plain assignment of the local
                    a = re.match(r"^(\s*)%s = (?!\(u8 \*\))([A-Za-z_][\w>.\[\]-]*);\s*$" % re.escape(v), l)
                    if a:
                        L[j] = "%s%s = (u8 *) %s;" % (a.group(1), v, a.group(2))
            return True
    return False


def successor(rel):
    """(struct, class, header) for a deleted per-function argument header Unk_<fn>_Arg0.h: what the matched source of <fn> takes"""
    m = re.fullmatch(r"(?:\w+/)?(Unk_(\w+)_Arg0)\.h", rel)
    if not m or (ROOT / "include" / rel).exists():
        return None
    r = subprocess.run(["git", "grep", "-hE", r'^(extern "C" )?.*\b%s\(.*\) \{' % m.group(2), "--", "src"], capture_output=True, text=True, cwd=str(ROOT))
    c = re.search(re.escape(m.group(2)) + r"\((?:const )?(\w+) \*", r.stdout)
    if not c:
        return None
    r = subprocess.run(["git", "grep", "-lE", r"^(class|struct) %s\b[^;]*$" % c.group(1), "--", "include"], capture_output=True, text=True, cwd=str(ROOT))
    hs = r.stdout.split()
    return (m.group(1), c.group(1), hs[0][len("include/"):]) if len(hs) == 1 else None


CARET = re.compile(r'^"([^"]*)", line (\d+): Error:\s+#(\d+)(?:-D)?: ([^\n]*)\n([^\n]*)\n( *)\^', re.M)
IDENT = r"[A-Za-z_]\w*"


def git_names(*a):
    return subprocess.run(["git"] + list(a), capture_output=True, text=True, cwd=str(ROOT), errors="replace").stdout


_RENAMED, _DECL = {}, {}


def renamed(name):
    """g6t7969: what the commit that removed identifier NAME from include/ wrote in its place (lines that differ in that
    one token), else None"""
    if name not in _RENAMED:
        votes = {}
        h = git_names("log", "-1", "--format=%H", "-G", r"\b%s\b" % name, "--", "include").strip()
        if h and subprocess.run(["git", "grep", "-qwE", r"(class|struct) %s" % name, "--", "include"], cwd=str(ROOT)).returncode:
            minus, plus = [], []
            for l in git_names("show", "--format=", "-U0", "-M", h).split("\n") + ["@@"]:
                if l.startswith("-") and not l.startswith("---"):
                    minus.append(re.findall(r"\w+|\W", l[1:].strip()))
                elif l.startswith("+") and not l.startswith("+++"):
                    plus.append(re.findall(r"\w+|\W", l[1:].strip()))
                elif l.startswith("@@"):
                    for a in minus:
                        if name not in a:
                            continue
                        for b in plus:
                            if len(a) == len(b):
                                d = {(x, y) for x, y in zip(a, b) if x != y}
                                to = [y for x, y in d if x == name]
                                if to and all(x == name or x.startswith(name) for x, _ in d) and re.fullmatch(IDENT, to[0]):
                                    votes[to[0]] = votes.get(to[0], 0) + 1
                    minus, plus = [], []
        _RENAMED[name] = max(votes, key=votes.get) if votes else None
    return _RENAMED[name]


def defining(name):
    """the one header (include/ relative) that defines class NAME, else the one that declares a function or object NAME"""
    if name not in _DECL:
        r = []
        for pat in (r"^[[:space:]]*(class|struct) %s([[:space:]]*(:[^;]*)?\{?[[:space:]]*(//.*)?)$" % name,
                    r"^[[:space:]]*(typedef [^;]*[ *]%s;|(extern )[^(=]*\b%s([[(][^;]*)?;)" % (name, name)):
            r = git_names("grep", "-lE", pat, "--", "include").split()
            if r:
                break
        _DECL[name] = r[0][len("include/"):] if r else None
    return _DECL[name]


def include(text, h):
    """TEXT with #include "H" behind its last include, or None when it is there"""
    if '"%s"' % h in text:
        return None
    ms = list(re.finditer(r'^\s*#\s*include[^\n]*\n', text, re.M))
    at_ = ms[-1].end() if ms else (re.match(r"(//[^\n]*\n)*", text).end())
    return text[:at_] + '#include "%s"\n' % h + text[at_:]


def operand(line, col):
    """end of the expression that starts at COL of LINE (to the next top-level , ) or ;)"""
    d = 0
    for i in range(col, len(line)):
        c = line[i]
        if c in "([{":
            d += 1
        elif c in ")]}":
            if not d:
                return i
            d -= 1
        elif c in ",;" and not d:
            return i
    return None


def moved(text, path, log):
    """g6t7969: one round of the rules for what a header change does besides members: a renamed class or header, a
    definition that moved to another header, a declaration the headers now make differently, a pointer whose class
    changed (cast where armcc's caret stands). None when no rule applies."""
    L = text.split("\n")
    for f, n, num, msg, _, pad in CARET.findall(str(log)):
        n, num = int(n) - 1, int(num)
        if f != str(path) or n >= len(L):
            continue
        line = L[n]
        if num == 5:
            m = re.search(r'"(?:(\w+)/)?(\w+)\.h"', msg)
            to = m and renamed(m.group(2))
            h = to and defining(to)
            if h:
                return re.sub(r"\b%s\b" % m.group(2), to, re.sub(r'"(\w+/)?%s\.h"' % m.group(2), '"%s"' % h, text))
        if num == 20:
            m = re.search(r'identifier "(\w+)" is undefined', msg)
            if m:
                h = defining(m.group(1))
                new = h and include(text, h)
                if new:
                    return new
                to = renamed(m.group(1))
                if to:
                    t = re.sub(r"\b%s\b" % m.group(1), to, text)
                    h = defining(to)
                    return h and include(t, h) or t
        if num in (70, 393):
            seen = re.findall(IDENT, line)
            for h in re.findall(r'^\s*#\s*include\s+"([^"]+)"', text, re.M):
                p = ROOT / "include" / h
                seen += re.findall(r"^\s*(?:class|struct)\s+(\w+)\s*;", p.read_text(errors="replace"), re.M) if p.exists() else []
            seen += re.findall(r"^\s*(?:class|struct)\s+(\w+)\s*;", text, re.M)
            for c in dict.fromkeys(seen):
                h = c.startswith(("Unk_", "nw")) and defining(c)
                new = h and include(text, h)
                if new:
                    return new
        if num in (101, 147, 311, 338) and re.match(r'^\s*(extern\s+(?:"C"\s+)?)?(?!return\b)[A-Za-z_][^{}=]*;\s*(//.*)?$', line) \
                and (num != 101 or line.lstrip().startswith("extern")):
            L[n] = ""
            return "\n".join(L)
        m = re.search(r'(?:argument of type|a value of type) "([^"]*\*)" (?:is incompatible with parameter of type|cannot be used to initialize an entity of type|cannot be assigned to an entity of type) "([^"]*\*)"', msg) \
            if num in (144, 167, 513) else None
        if m:
            col = len(pad) - (len(_) - len(_.lstrip())) + (len(line) - len(line.lstrip())) if _ else len(pad)
            if num == 513 and line[col:col + 1] == "=":
                col += 1 + len(line[col + 1:]) - len(line[col + 1:].lstrip())
            end = operand(line, col)
            if end and "(*" not in m.group(2) and "[" not in m.group(2):
                dst = m.group(2)
                cast = "reinterpret_cast<%s>(" % dst
                if not line[col:].startswith("reinterpret_cast<"):
                    L[n] = line[:col] + cast + line[col:end] + ")" + line[end:]
                    return "\n".join(L)
    return None


def word_params(text, errs):
    """a draft's own prototype still takes a word where the value is a typed pointer now (heaps and devices, g6t8299):
    retype it when the line's call has exactly as many such words as there are errors on the line"""
    want = {}
    for n, k, msg in errs:
        m = re.search(r'argument of type "(\w+) (\*+)" is incompatible with parameter of type "u32"', msg) if k == 167 else None
        if m:
            want.setdefault(n, []).append("%s %s" % m.groups())
    L, hit = text.split("\n"), False
    for n, types in sorted(want.items()):
        for call in re.finditer(r"\b(sub_\w+)\(", L[n - 1]):
            for i, line in enumerate(L):
                d = re.match(r'((?:extern "C" )?[\w \*]+?\b%s\()([^()]*)(\);.*)$' % call.group(1), line)
                if not d or i == n - 1:
                    continue
                ps = [p.strip() for p in d.group(2).split(",")]
                words = [j for j, p in enumerate(ps) if re.match(r"u32\b", p)]
                if len(words) != len(types):
                    continue
                for j, t in zip(words, types):
                    ps[j] = t + ps[j][3:].strip()
                L[i], hit = d.group(1) + ", ".join(ps) + d.group(3), True
    return "\n".join(L) if hit else None


def mend(text, errs, mode, layouts):
    """one round: TEXT with the errors a rule covers fixed, or None when no rule applies. MODE 'u8' | 'cls': the type a
    retyped local takes."""
    for n, k, msg in errs:
        m = re.search(r'cannot open source input file "([^"]+)"', msg) if k == 5 else None
        if m:
            s = successor(m.group(1))
            return re.sub(r"\b%s\b(?!\.h)" % s[0], s[1], text.replace('"%s"' % m.group(1), '"%s"' % s[2])) if s else None
    if any(k == 135 and 'AllocMoveArray<' in m and '"m_SizeWord"' in m for _, k, m in errs):
        return re.sub(r"(->|\.)m_SizeWord\b", r"\1m_Size.m_Word", text)     # the word moved into the ArraySize member (g6t4944)
    new = word_params(text, errs)
    if new is not None:
        return new
    new = declared(text, errs, layouts)
    if new is not None:
        return new
    L, hit = text.split("\n"), False
    owner = re.search(r"^//!\s+\S+\s+_ZN(\d+)(\w+)", text, re.M)
    owner = owner.group(2)[:int(owner.group(1))] if owner else ""
    done = set()
    for n, num, msg in errs:
        n -= 1
        if n >= len(L):
            continue
        m = re.search(r'class "(\w+)" has no member "(\w+)"', msg) if num == 135 else None
        cls, name, thisline = (m.group(1), m.group(2), False) if m else (None, None, False)
        if num == 20 and owner:
            m = re.search(r'identifier "(m_\w+|unk_\w+)" is undefined', msg)
            if m:
                cls, name, thisline = owner, m.group(1), True
        if cls:
            if (n, name) in done:
                continue
            done.add((n, name))
            lay = placed(layouts.layout(cls))
            if lay and lay.get("path"):
                lay = unions(lay, cls)
                if lay.get("alts"):
                    lay = dict(lay, want=old_type(cls, name, layouts))
            off = offset_of(name)
            off = old_offset(cls, name, layouts) if off is None else off
            if not lay or off is None:
                continue
            if thisline:
                g = at(lay, off)
                new = re.sub(r"(?<![\w.>])%s\b" % re.escape(name), g[0], L[n]) if g and g[4] == 0 else None
            else:
                new = respell_member(L[n], name, off, lay, layouts)
            if new and new != L[n]:
                L[n], hit = new, True
            continue
        m = re.search(r'value of type "%s" cannot be assigned to an entity of type "(\w+ \*+)"' % INT, msg) if num == 513 else None
        if m:               # a pointer the text had cast to the old integer member
            new = re.sub(r" = \((?:uint|int|u32|s32)\)\s*(\(\(\w+ \*+\).*\));\s*$", lambda x: " = (%s) %s;" % (m.group(1), x.group(1)), L[n])
            if new != L[n]:
                L[n], hit = new, True
            continue
        m = re.search(r'value of type "([\w ]+?) ?(\*+)" cannot be assigned to an entity of type "([\w ]+?)(?: (\*+))?"', msg) if num == 513 else None
        if m and (m.group(4) is None or m.group(3) != m.group(1)):
            src, dst = m.group(1) + " " + m.group(2), m.group(3) + (" " + m.group(4) if m.group(4) else "")
            if m.group(4):          # pointer to pointer: a store into a retyped member, cast to its type
                a = re.match(r"^(\s*)(.*?[\w\]]) = (?:\(\w+ \*+\)\s*)?([A-Za-z_]\w*(?:(?:->|\.)\w+)*);\s*$", L[n])
                b = None if a else re.match(r"^(.*?\b\w+ = )(?!=)([^;=]+);([\s}]*)$", L[n])
                if b and src != dst and L[n].count(" = ") == 1:
                    L[n], hit = "%s(%s) (%s);%s" % (b.group(1), dst, b.group(2), b.group(3)), True
                if a and src != dst:
                    if re.fullmatch(r"[A-Za-z_]\w*", a.group(2)) and mode == "cls" and retype_ptr(L, n, a.group(2), src):
                        hit = True
                    else:
                        L[n], hit = "%s%s = (%s) %s;" % (a.group(1), a.group(2), dst, a.group(3)), True
                continue
            if re.fullmatch(INT, m.group(3)):
                hit |= retype_local(L, n, src if mode == "cls" and m.group(1) != "void" else "u8 *")
            continue
        if num == 852:      # a member that became a typed or void pointer: byte arithmetic stays byte arithmetic
            new = re.sub(r"(?<![\w.>)])((?:\w+(?:->|\.))*m_\w+)(?= \+ )", r"((u8 *)\1)", L[n])
            if new != L[n]:
                L[n], hit = new, True
            continue
        if num == 142:      # an array that became one member
            new = re.sub(r"((?:->|\.)\w+)\[0\]", r"\1", L[n])
            if new != L[n]:
                L[n], hit = new, True
            continue
        m = re.search(r'argument of type "(\w+) (\*+)" is incompatible with parameter of type "%s"' % INT, msg) if num == 167 else None
        if m:               # an integer the text had cast to the old parameter type
            cast = "(%s %s)" % m.groups()
            if L[n].count(cast) == 1:
                L[n], hit = L[n].replace(cast, ""), True
            continue
        m = re.search(r'argument of type "[\w ]+ \*+" is incompatible with parameter of type "(\w+ \*+)"', msg) if num == 167 else None
        if m:               # a one-argument call: pointer to pointer
            new = re.sub(r"\b(sub_\w+)\((?!\(%s\)\()([^,;]+)\);\s*$" % re.escape(m.group(1)), lambda x: "%s((%s)(%s));" % (x.group(1), m.group(1), x.group(2)), L[n])
            if new != L[n]:
                L[n], hit = new, True
            continue
        m = re.search(r'value of type "([\w ]+?) ?(\*+)" cannot be used to initialize an entity of type "(\w+) (\*+)"', msg) if num == 144 else None
        if m:
            new = re.sub(r"^(\s*)%s\s*%s\s*(\w+ = )" % (re.escape(m.group(3)), re.escape(m.group(4))),
                         lambda x: "%s%s %s%s" % (x.group(1), m.group(1), m.group(2), x.group(2)), L[n])
            if new != L[n]:
                L[n], hit = new, True
    return "\n".join(L) if hit else None


def retype_ptr(L, n, v, want):
    for i in range(n, -1, -1):
        d = re.match(r"^(\s*)\w+\s*\*+\s*%s;\s*$" % re.escape(v), L[i])
        if d:
            L[i] = "%s%s%s;" % (d.group(1), want, v)
            return True
    return False


def repair(rows, out, rounds=14, log=print):
    """rows {where: (path, words, aligned)} as recorded -> {where: (new path, words, aligned, status)} of the drafts that
    compile again to at most the recorded distance. OUT: scratch dir for the candidates."""
    sys.path[:0] = [str(HERE), str(ROOT / "tools")]
    import bestof
    import ctorgen
    import objcache
    import protofit
    import respell
    out = Path(out)
    out.mkdir(parents=True, exist_ok=True)
    live, good = {}, {}
    for w, (p, _, _) in rows.items():
        for mode in ("cls", "u8"):
            live[(w, mode)] = Path(p)
    for k in range(rounds + 1):
        got = objcache.build(sorted({str(p) for p in live.values()}), jobs=6, log=False, version="as-rev2") if live else {}
        nxt = {}
        for (w, mode), p in live.items():
            obj, lg = got[str(p)]
            if obj:
                good.setdefault(w, []).append(p)        # k = 0: a later header brought the draft back as it is
                continue
            text, es = p.read_text(errors="replace"), errors(lg, p)
            new = None
            if k < rounds:
                new = mend(text, es, mode, ctorgen) or twice_declared(text, lg) or protofit.respell(text, es)
                if not new:
                    new, ren = respell.respell(text, ROOT)
                    new = new if ren else None
                new = new or moved(text, p, lg)
            if new:
                q = out / ("%s_%s_%d.cpp" % (w.replace(":", "_"), mode, k))
                q.write_text(new)
                nxt[(w, mode)] = q
        live = nxt
    ok = {}
    for w, ps in good.items():
        items = []
        for p in ps:
            t = p.read_text()
            m = re.search(r"^//!\s*(\S+)\s+(\S+)", t, re.M)
            if m and t not in [i[2] for i in items]:
                items.append((w, m.group(2), t, str(ROOT)))
        for it, r in zip(items, bestof.judge(items, "hdrmend")):
            if not r or r[1] not in ("differ", "match", "match?"):
                continue
            words = 0 if r[1] != "differ" else r[2]
            al = bestof.ALIGNED.get((r[0], bestof._key(it[2])), -1)
            was_w, was_a = rows[w][1], rows[w][2]
            same = (was_w is None or words <= was_w) and (was_a is None or al < 0 or al <= was_a)
            log("MEND %s %s words %s -> %s aligned %s -> %s%s" % (w, r[1], was_w, words, was_a, al, "" if same else "  (worse: not used)"))
            if same and (w not in ok or (al, words) < (ok[w][2], ok[w][1])):
                f = out / (w.replace(":", "_") + ".cpp")
                f.write_text(it[2])
                ok[w] = (str(f), words, al, r[1])
    return ok


def stored(wheres, hist=None):
    """g6t7969: {where: [history key]} of the texts that once compiled, the nearest (aligned, words) first"""
    import bestof
    at_ = {}
    for h in bestof.history() if hist is None else hist:
        w = h["where"]
        if w not in wheres:
            continue
        for p in ("old", "new"):
            k, st = h.get(p + "_key"), h.get(p + "_status")
            if k and st in ("differ", "match", "match?"):
                words = 0 if st != "differ" else num(h.get(p + "_diffs"))
                al = num(h.get(p + "_aligned"))
                v = (words if al is None or al < 0 else al, 10 ** 6 if words is None else words)
                v = (10 ** 6 if v[0] is None else v[0], v[1])
                at_.setdefault(w, {})[k] = min(v, at_.get(w, {}).get(k, v))
    return {w: [k for k, _ in sorted(d.items(), key=lambda kv: kv[1])] for w, d in at_.items()}


def earlier(rows, out, log=print, tries=4):
    """rows as repair() takes them: the nearest earlier draft of each row that still builds or can be repaired (history,
    best_hist/), at most TRIES per row. -> ({where: as repair()}, {where: note})"""
    import bestof
    t = bestof.table()
    keys = {w: [k for k in ks if k != t.get(w, {}).get("key") and (bestof.HSRC / (k + ".cpp")).exists()][:tries]
            for w, ks in stored(set(rows)).items()}
    ok, notes = {}, {}
    for i in range(tries):
        batch = {w: (str(bestof.HSRC / (ks[i] + ".cpp")),) + tuple(rows[w][1:]) for w, ks in keys.items() if len(ks) > i and w not in ok}
        if not batch:
            break
        ok.update(repair(batch, Path(out) / ("earlier%d" % i), log=log))
    for w, ks in keys.items():
        if ks and w not in ok:
            notes[w] = "no stored draft within the recorded distance"
    return ok, notes


def first_error(w, row):
    """the first error of the kept draft, with its source line"""
    import objcache
    p = row["path"]
    obj, lg = objcache.build([p], jobs=1, log=False, version="as-rev2")[p]
    es = [] if obj else errors(lg, p)
    if not es:
        return ""
    n, k, msg = es[0]
    src = Path(p).read_text(errors="replace").split("\n")
    return " ".join(("line %d #%d %s | %s" % (n, k, msg, src[n - 1] if n <= len(src) else "")).split())[:220]


def header_commit(hs, base=None):
    """"hash worker subject" of the newest commit (since BASE) that touched one of the headers HS"""
    paths = ["include/" + h for h in hs.split(",") if h]
    if not paths:
        return ""
    rng = [base + "..HEAD"] if base else []
    f = "--format=%h %(trailers:key=Worker,valueonly,separator=%x2C) %s"
    return " ".join((git("log", "-1", f, *rng, "--", *paths) or git("log", "-1", f, "--", *paths)).split())[:120]


def tag(path):
    """changes when the draft's header closure or a repair rule changes"""
    h, seen = hashlib.sha1(), set()
    for f in (Path(__file__), HERE / "protofit.py", HERE / "respell.py"):
        h.update(f.read_bytes())
    todo = [Path(path)]
    while todo:
        f = todo.pop()
        if f in seen or not f.exists():
            continue
        seen.add(f)
        t = f.read_text(errors="replace")
        h.update(t.encode())
        todo += [ROOT / "include" / x for x in sorted(re.findall(r'^\s*#\s*include\s+"([^"]+)"', t, re.M))]
    return h.hexdigest()[:10]


def show():
    """the list, for the next landing or fold agent"""
    text = LIST.read_text() if LIST.exists() else ""
    rows = [l.split("\t") + [""] * 9 for l in text.splitlines() if l]
    if not rows:
        return
    print("%d kept drafts broke under a header change and were not repaired (logs/hdr_broken.tsv):" % len(rows))
    for r in rows:
        print("  %s was %s | commit %s | %s%s" % (r[0], r[2], r[6] or "?", r[5] or "?", " | " + r[7] if r[7] else ""))


def num(s):
    return int(s) if str(s or "").isdigit() else None


def recorded(rows):
    """{where: (path, words, aligned)} of WHERES as the table has them; a row already set to error takes the last verdict
    its present draft had (history)"""
    sys.path[:0] = [str(HERE), str(ROOT / "tools")]
    import bestof
    t, out, want = bestof.table(), {}, set()
    for w in rows:
        r = t.get(w)
        if r:
            out[w] = (r["path"], num(r["diffs"]) if r["status"] == "differ" else 0, num(r["aligned"]))
            if r["status"] == "error":
                want.add(w)
                out[w] = (r["path"], None, None)
    if want:
        for h in bestof.history():
            w = h["where"]
            if w in want:
                for a in ("old", "new"):
                    if h[a + "_key"] == t[w]["key"] and h[a + "_status"] in ("differ", "match", "match?"):
                        out[w] = (out[w][0], num(h[a + "_diffs"]) or 0, num(h.get(a + "_aligned")) if num(h.get(a + "_aligned")) is not None else out[w][2])
    return out


def keys_now():
    """{where: key} of the kept drafts as they are now, taken before they are compiled"""
    sys.path[:0] = [str(HERE), str(ROOT / "tools")]
    import bestof
    bestof.ROWS_TABLE[0] = None
    return {w: r["key"] for w, r in bestof.table().items()}


def settle(broken, fixed, verdicts, log=print, keys=None):
    """write the truth: the broken rows take their fresh verdict (a stale one would refuse the repaired draft), then the
    repaired drafts are offered. -> wheres still not repaired"""
    import bestof
    # g6t1734 (0x00397F38 12-23): a row offered while its old draft was judged keeps its new verdict (keys, g6t995)
    bestof.rejudge([(w,) + tuple(verdicts[w]) for w in broken if verdicts.get(w)], origin="rejudge", keys=keys)
    left = []
    for w in broken:
        if w in fixed:
            bestof.ROWS_TABLE[0] = None
            bestof.offer_giveup(w, fixed[w][0], origin="hdrmend", root=str(ROOT))
            bestof.ROWS_TABLE[0] = None
            r = bestof.table().get(w, {})
            if r.get("status") in ("differ", "match", "match?"):
                log("REPAIRED %s %s %s aligned %s" % (w, r["status"], r["diffs"], r["aligned"]))
                continue
            import workscope
            log("REFUSED %s: %s" % (w, "the repaired draft was not kept (guard or rule)" if workscope.in_work_scope(w) else "outside the work scope, not offered"))
        left.append(w)
    return left


def write_list(add, table):
    """logs/hdr_broken.tsv: where, key, was, now, headers, error, commit, note, tag. A row leaves when its draft was replaced or compiles again;
    written only when it changed."""
    old = LIST.read_text() if LIST.exists() else ""
    rows = {l.split("\t")[0]: l for l in old.splitlines() if l}
    rows.update(add)
    keep = [l for w, l in sorted(rows.items()) if table.get(w, {}).get("key") == l.split("\t")[1] and table[w]["status"] == "error"]
    new = "".join(l + "\n" for l in keep)
    if new != old:
        LIST.write_text(new)
    return len(keep)


def git(*a):
    return subprocess.run(["git", *a], capture_output=True, text=True, cwd=str(ROOT)).stdout.strip()


def check(base):
    """the drafts that the headers changed since BASE broke: measure again, repair, settle, list"""
    t0, c0 = time.time(), cpu()
    env = dict(os.environ, G6_OBJCACHE=SCRATCH, G6_NOCHECKCACHE="1")
    lst = Path("/dev/shm/hdrcheck_worse.tsv")
    lst.write_text("")
    keys = keys_now()
    r = subprocess.run([sys.executable, "-I", str(HERE / "hdrrejudge.py"), "--base", base, "--fresh", SCRATCH, "--out", str(lst)],
                       capture_output=True, text=True, cwd=str(ROOT), env=env)
    print("\n".join(l[:200] for l in r.stdout.splitlines() if l.startswith("hdrrejudge:")) or r.stderr[-400:], flush=True)
    os.environ.update(G6_OBJCACHE=SCRATCH, G6_NOCHECKCACHE="1")
    sys.path[:0] = [str(HERE), str(ROOT / "tools")]
    import bestof
    import workscope
    rows, verdict = {}, {}
    for l in lst.read_text().splitlines():
        lab, w, was, now, path, hs = (l.split("\t") + [""] * 6)[:6]
        s = now.split()
        if lab == "kept" and workscope.in_work_scope(w) and s and s[0] in ("error", "differ", "hack"):
            rows[w], verdict[w] = (was, now, hs), (s[0], int(s[1]) if len(s) > 1 and s[1].isdigit() else 0, 0)
        elif lab == "src":
            print("SRC %s was %s now %s %s" % (w, was, now, path))
    broken = [w for w in rows if verdict[w][0] == "error"]
    t = bestof.table()                                  # the rows listed before: a later header may have brought them back
    for l in LIST.read_text().splitlines() if LIST.exists() else ():
        w, key, was, now, hs, _, _, _, done = (l.split("\t") + [""] * 9)[:9]
        if w not in rows and t.get(w, {}).get("key") == key and t[w]["status"] == "error" and done != tag(t[w]["path"]):
            rows[w], verdict[w] = (was, now, hs), ("error", 0, 0)
            broken.append(w)
    rec = recorded(broken)
    fixed, notes = mend_all({w: rec[w] for w in broken if w in rec}, "/dev/shm/hdrcheck_c")
    left = settle(broken, fixed, verdict, keys=keys)
    moved = [w for w in rows if w not in broken]        # compiles, other words: the table takes the fresh number
    bestof.rejudge([(w,) + verdict[w] for w in moved], origin="rejudge", keys=keys)
    bestof.ROWS_TABLE[0] = None
    t = bestof.table()
    add = {}
    for w in left:
        if w in t:
            note = "the offer refused the repaired draft" if w in fixed else notes.get(w, "")
            add[w] = "\t".join([w, t[w]["key"], rows[w][0], rows[w][1], rows[w][2], first_error(w, t[w]),
                                header_commit(rows[w][2], base), note, tag(t[w]["path"])])
    n = write_list(add, t)
    used = cpu() - c0
    print("hdrcheck %s..%s: %d broken, %d repaired, %d listed now, %d only other words, %.0f s, cpu %.0f s" % (
        base[:9], git("rev-parse", "--short", "HEAD"), len(broken), len(broken) - len(left), n, len(moved), time.time() - t0, used), flush=True)
    import timing
    timing.log("hdrcheck", time.time() - t0, used, len(broken), "repaired %d" % (len(broken) - len(left)))


def cpu():
    """CPU seconds of this process and the ones it waited for"""
    return sum(u.ru_utime + u.ru_stime for u in (resource.getrusage(resource.RUSAGE_SELF), resource.getrusage(resource.RUSAGE_CHILDREN)))


def ready(w):
    """where a mover puts the respelled kept draft of row W; valid for the present kept draft only (its key is in the name)"""
    import bestof
    r = bestof.table().get(w)
    return G6 / "cache" / "respelled" / ("%s__%s.cpp" % (w.replace(":", "_"), r["key"])) if r else None


def kept_broken(heads):
    """g6t4944: the kept drafts that include one of the changed headers HEADS, compiled until now and do not in this tree.
    -> [(where, repaired: bool, text)]; a repair that keeps the words and the aligned distance is written to ready(where)"""
    sys.path[:0] = [str(HERE), str(ROOT / "tools")]
    import bestof
    import hdrusers
    import objcache
    import workscope
    users = {}
    for p in (ROOT / "include").rglob("*.h"):
        for h in hdrusers.INC.findall(p.read_text(errors="replace")):
            users.setdefault(h, set()).add(str(p.relative_to(ROOT / "include")))
    r, t = hdrusers.reaching(users, [h[len("include/"):] for h in heads]), bestof.table()
    rows = {}
    for w, x in t.items():
        if x["status"] in ("differ", "match", "match?") and Path(x["path"]).exists() and workscope.in_work_scope(w) \
                and r.intersection(hdrusers.INC.findall(Path(x["path"]).read_text(errors="replace"))):
            rows[w] = (x["path"], num(x["diffs"]) if x["status"] == "differ" else 0, num(x["aligned"]))
    got = objcache.build(sorted({v[0] for v in rows.values()}), jobs=6, log=False, version="as-rev2") if rows else {}
    bad = {w: v for w, v in rows.items() if not got[v[0]][0]}
    out = G6 / "tmp" / (os.environ.get("G6_AGENT") or "landcheck") / "kept"
    fixed = {}
    for w, v in bad.items():
        if ready(w).exists():
            fixed.update(repair({w: (str(ready(w)),) + v[1:]}, out / "ready", rounds=0, log=lambda *a: None))
    fixed.update(repair({w: v for w, v in bad.items() if w not in fixed}, out, log=lambda *a: None) if len(fixed) < len(bad) else {})
    res = []
    for w, v in sorted(bad.items()):
        if w in fixed:
            ready(w).parent.mkdir(parents=True, exist_ok=True)
            ready(w).write_text(Path(fixed[w][0]).read_text())
        res.append((w, w in fixed, "respelled in %s" % ready(w) if w in fixed else
                    "%s >> respell a copy of %s as %s" % (first_error(w, t[w]) or str(got[v[0]][1])[:200], v[0], ready(w))))
    return res


def mend_all(rec, out):
    """repair(), then earlier() for the rest -> ({where: draft}, {where: note})"""
    fixed = {}
    for w, r in rec.items():        # g6t4944: a draft respelled before the merge (landcheck.py kept)
        f = ready(w)
        if f and f.exists():
            fixed.update(repair({w: (str(f),) + tuple(r[1:])}, Path(out) / "ready", rounds=0))
    fixed.update(repair({w: r for w, r in rec.items() if w not in fixed}, out))
    more, notes = earlier({w: r for w, r in rec.items() if w not in fixed}, out)
    fixed.update(more)
    return fixed, notes


def hook():
    """after a merge: check what moved since the last check. One copy at a time: a second start returns at once, and the
    running one looks at oras' tip again before it ends. No include/ change: a git diff and nothing else."""
    LOCK.parent.mkdir(parents=True, exist_ok=True)
    lk = open(LOCK, "w")
    try:
        fcntl.flock(lk, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        return 0
    try:
        while True:
            tip = git("rev-parse", "HEAD")
            base = BASE.read_text().strip() if BASE.exists() else ""
            if not base or subprocess.run(["git", "cat-file", "-e", base], cwd=str(ROOT), capture_output=True).returncode:
                base = tip + "^1"
            if git("rev-parse", base) == tip:
                return 0
            if git("diff", "--name-only", base, tip, "--", "include"):
                check(base)
            BASE.write_text(tip + "\n")
    finally:
        for d in (SCRATCH, "/dev/shm/hdrcheck_c"):
            shutil.rmtree(d, ignore_errors=True)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--rows")
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--keep", default="/dev/shm/hdrmend_c")
    ap.add_argument("--hook", action="store_true")
    ap.add_argument("--list", action="store_true", help="print the rows nobody repaired yet")
    a = ap.parse_args()
    if a.list:
        return show()
    if a.hook:
        return hook()
    ws = Path(a.rows).read_text().split()
    rec = recorded(ws)
    c0 = cpu()
    fixed, notes = mend_all(rec, a.keep)
    print("hdrmend: %d rows, %d repaired, cpu %.0f s %s" % (len(rec), len(fixed), cpu() - c0, notes or ""))
    if a.offer:
        left = settle(list(rec), fixed, {w: ("error", 0, 0) for w in rec if w in fixed})
        print("hdrmend: %d not repaired or refused: %s" % (len(left), " ".join(left)))


if __name__ == "__main__":
    sys.exit(main())
