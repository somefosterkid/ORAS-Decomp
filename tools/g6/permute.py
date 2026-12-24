"""random source permuter for armcc register-allocation / scheduling diffs (decomp-permuter style).

  python3 -I tools/g6/permute.py SRC WHERE [--sym NAME] [--minutes 5] [--jobs 8] [--per-gen N] [--seed N]

Takes the function at the //! WHERE marker of SRC and tries random honest rewrites of its body
(tools/g6/cxxmut.py: statement moves past independent statements, temps added/removed,
declaration split/merge, integer types of locals, comparison flips, commutative swaps, casts,
!x <-> x == 0, if splits and else swaps, a hoisted constant, index -> pointer loops; g6t34: a
local copy of an argument/this/member, declaration order of locals, static helpers defined
before or after the function, reference/pointer temps of member paths, counter types, & 0xff vs
(u8), ++i vs i++, for/while/do-while, call arguments into temps, struct copy vs field copies).
Generation 1 is a deterministic sweep (every distinct single step, cxxmut.sweep). Each
generation mutates the best few candidates, writes them to $G6_ROOT/tmp/permute-PID/,
compiles them through the object cache (tools/g6/objcache.py: one armcc per --per-gen/--jobs
sources, --jobs in parallel; a batch with a broken candidate keeps its good objects) and scores
them against the game: an alignment of the instructions where a word that differs only in its
registers costs 1, the same mnemonic 3, anything else (or a missing word) 4. Other //! functions
of the file the target does not name are left out of the candidates (faster compiles); the best
one is put back in the whole file and judged by match.py. Writes $G6_ROOT/tmp/permute-SYM-PID/
best.cpp (the whole source) and best.txt (score, mutations, result); never edits SRC. Runs at
nice 10 in $G6_SLICE. Exit 0 on a MATCH. Timing of every generation in logs/timings.tsv.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import difflib
import hashlib
import math
import os
import subprocess
import random
import re
import shutil
import sys
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import config      # noqa: E402
import cxxmut      # noqa: E402
import functable   # noqa: E402
import honest      # noqa: E402
import match       # noqa: E402
import objcache    # noqa: E402
import timing      # noqa: E402

PASS_VERSION = 1     # passrecord.py: raise only when this tool can find something new (not for speed/log/disk fixes)

RESERVE = 14
# g6t198: bumped when the operator set changes; permbest keys its REG/SCHED queue rows by it (a draft is run
# again under a new version, never twice under the same one)
VERSION = "rf2"
G6_ROOT = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
REG = re.compile(r"\b(?:r\d{1,2}|sb|sl|fp|ip)\b")


def reexec_in_slice():
    if not os.environ.get("G6_SLICE") or os.environ.get("G6_NOSLICE") or os.environ.get("G6_INSLICE") or not shutil.which("systemd-run"):
        return
    os.environ["G6_INSLICE"] = "1"
    argv = ["systemd-run", "--scope", "--slice=" + os.environ["G6_SLICE"], "--quiet", "nice", "-n", "10",
            sys.executable, "-I", __file__, *sys.argv[1:]]
    try:
        os.execvp("systemd-run", argv)
    except OSError:
        pass


_NARROW = ("u8", "s8", "u16", "s16", "char", "short", "bool", "float", "f32", "f64", "double")
_CAST = re.compile(r"\(\s*(?:unsigned\s+|signed\s+)?(\w+)\s*\)\s*[\w(]")
_INTDECL = re.compile(r"\b(?:int|s32|u32|s16|u16|s8|u8|short|char|long|bool)\s+\w+\s*=\s*[-+]?(?:\d+\.\d*|\.\d+|\d+[fF])\w*\s*;")
_HELPER = re.compile(r"\bG6H_\w+\s*\(([^)]*)\)\s*\{\s*return\s*([^;{}]*);\s*\}")


_VOIDHELPER = re.compile(r"\bvoid\s+G6H_\w+\s*\(([^)]*)\)\s*\{([^{}]*)\}")


def _tricks(text):
    """the honest.py reasons found in a candidate text (body, helper pre, tail) without compiling it."""
    t = honest.strip(text.replace(cxxmut.SEP, "\n"))
    found = {r for r, p in honest.PATTERNS if re.search(p, t)}
    if honest.vtable_store(t):
        found.add("vtable")
    if honest.same_arms(t):
        found.add("same-arms")
    if honest.do_while_0(t):
        found.add("do-while-0")
    return found


def hack_reason(text, orig):
    """why a candidate (cxxmut text: body, helper pre, tail) is not an honest form, else ''. An identity
    helper (G6H_*: its body returns one of its own parameters or a bare constant), a narrowing or
    float cast the original does not have more of (it changes what the code computes), a float
    literal put into an integer local ('int k = 0.0f')."""
    new = _tricks(text) - _tricks(orig)      # g6t220: what honest.py would refuse (goto, vtable store, volatile ...)
    if new:
        return "honest.py trick: " + ",".join(sorted(new))
    if cxxmut.SEP in text:
        for hm in _HELPER.finditer(text):
            params = [x.split()[-1].lstrip("&*") for x in hm.group(1).split(",") if x.strip()]
            ret = re.sub(r"\(\s*\w+\s*\)", "", hm.group(2)).strip()
            if ret in params or re.fullmatch(r"[-+]?\w+", ret) and not re.search(r"[A-Za-z_]", ret.rstrip("uUlLfF")):
                return "identity/constant helper " + hm.group(0)[:50]
    if cxxmut.SEP in text:
        for hm in _VOIDHELPER.finditer(text):          # no pointer/reference parameter, no call: it does nothing
            if not re.search(r"[&*]", hm.group(1)) and not re.search(r"\w\s*\(", hm.group(2)) and "=" not in hm.group(2):
                return "empty helper " + hm.group(0)[:50]
    if _INTDECL.search(text) and not _INTDECL.search(orig):
        return "float literal in an integer local"
    def casts(t):
        c = {}
        for m in _CAST.finditer(t):
            if m.group(1) in _NARROW:
                c[m.group(1)] = c.get(m.group(1), 0) + 1
        return c
    now, was = casts(text), casts(orig)
    for k, n in now.items():
        if n > was.get(k, 0):
            return f"added ({k}) cast changes the value"
    return ""


def braces(text, pos):
    """(index of the first '{' at or after pos, index of its '}') skipping comments and strings."""
    depth, start = 0, None
    for m in cxxmut.TOKRE.finditer(text, pos):
        t = m.group()
        if m.lastgroup != "op":
            continue
        if t == "{":
            if start is None:
                start = m.start()
            depth += 1
        elif t == "}" and start is not None:
            depth -= 1
            if depth == 0:
                return start, m.start()
        elif t == ";" and start is None:
            return None          # a declaration, not a definition
    return None


def eqdef(text, pos):
    """(index of the '=', index of the ';') of a variable definition 'T x = expr;' at pos (g6t220: a //! marker above a
    global with a plain initializer), else None. The expression between them is the "body"."""
    depth, eq = 0, None
    for m in cxxmut.TOKRE.finditer(text, pos):
        if m.lastgroup != "op":
            continue
        t = m.group()
        if t in "([{":
            depth += 1
        elif t in ")]}":
            depth -= 1
        elif t == "=" and depth == 0 and eq is None:
            eq = m.start()
        elif t == ";" and depth == 0:
            return (eq, m.start()) if eq is not None else None
    return None


def definitions(text):
    """[(where, symbol, marker start, head start, '{', '}')] of every //! marker followed by a definition."""
    out = []
    for m in match.MARKER.finditer(text):
        try:
            where = match.canon_where(m.group(1))
        except SystemExit:
            continue
        head = text.find("\n", m.end()) + 1
        while text[head:head + 200].lstrip().startswith("//!"):     # markers stacked on one definition
            head = text.find("\n", head) + 1
        nxt = text[head:head + 200].lstrip()
        if not head or nxt.startswith(("#", "template")):
            continue
        br = braces(text, head) or eqdef(text, head)
        if br:
            out.append((where, m.group(2), m.start(), head, br[0], br[1]))
    return out


def unmarked(text, where, sym):
    """(text with a //! WHERE SYM line put above the definition of sym, sym): sym is mangled or demangled
    (Class::method, Class::~Class@D0). SystemExit when no single definition is found."""
    name = sym
    if sym.startswith("_Z"):
        import subprocess
        name = subprocess.run(["c++filt", sym], capture_output=True, text=True).stdout.strip()
    name = re.sub(r"@[CD][0-2]$|\[[CD][0-2]\]$", "", name).partition("(")[0].strip()
    parts = [x.strip() for x in name.split("::")]
    cls = "::".join(parts[:-1])
    pat = re.compile(r"^[^\n/#(=;]*?\b" + r"\s*::\s*".join(re.escape(x) for x in parts[-2:]) + r"\s*\(", re.M) if len(parts) > 1 \
        else re.compile(r"^[^\n/#;]*?\b" + re.escape(parts[-1]) + r"\s*\(", re.M)
    hits = []
    for m in pat.finditer(text):
        if braces(text, text.rfind("\n", 0, m.start()) + 1):
            hits.append(m)
    if len(hits) != 1:
        raise SystemExit(f"no //! {where} marker, and {len(hits)} definitions of {name} in the source to mark "
                         f"(put the marker above the one you mean)")
    at = text.rfind("\n", 0, hits[0].start()) + 1
    return text[:at] + f"//! {where} {sym}\n" + text[at:], sym


def name_of(head):
    """the simple name of the function a head defines (before its parameter list)."""
    toks = [t[1] for t in cxxmut.tokenize(head) if t[0] not in ("ws", "com")]
    if "(" not in toks:
        return None
    i = toks.index("(")
    return toks[i - 1] if i else None


def prune(text, target, body):
    """the source without the //! definitions the target body (and what stays) does not name;
    constructors, destructors, operators and statics stay."""
    defs = definitions(text)
    ids = {t[1] for t in cxxmut.tokenize(body) if t[0] == "id"}
    keep, drop = set(), {}
    for d in defs:
        if d[0] == target:
            continue
        head = text[d[3]:d[4]]
        name = name_of(head)
        cls = re.findall(r"(\w+)\s*::\s*~?\s*(\w+)\s*\(", head)
        special = (not name or name == "operator" or "static" in head.split("(")[0] or "inline" in head.split("(")[0]
                   or any(a == b for a, b in cls) or "~" in head)
        if special:
            keep.add(d)
        else:
            drop[d] = name
    changed = True
    while changed:              # what the kept functions name stays too
        changed = False
        for d, name in list(drop.items()):
            if name in ids:
                keep.add(d)
                del drop[d]
                ids |= {t[1] for t in cxxmut.tokenize(text[d[4]:d[5]]) if t[0] == "id"}
                changed = True
    held = {d[4] for d in keep} | {d[4] for d in defs if d[0] == target}
    drop = {d: n for d, n in drop.items() if d[4] not in held}
    out, last = [], 0
    for d in sorted(drop, key=lambda d: d[2]):
        if d[2] < last:             # the second marker of one definition
            continue
        out.append(text[last:d[2]])
        last = d[5] + 1
    out.append(text[last:])
    return "".join(out), len(drop)


MEMBER = re.compile(r"^[ \t]*((?:const\s+)?[A-Za-z_][\w:]*(?:<[^;>]*>)?[ \t]*\**)[ \t]*(m_\w+)[ \t]*;", re.M)


def member_types(src, text):
    """[(name, type tokens)] of the m_ fields declared in the headers SRC includes (and theirs)."""
    out, seen, todo = {}, set(), [(inc, str(Path(src).resolve().parent)) for inc in match._INCLUDE.findall(text)]
    while todo and len(seen) < 40:
        inc, folder = todo.pop()
        path = next((p for p in (config.ROOT / "include" / inc, Path(folder) / inc) if p.is_file()), None)
        if path is None or path in seen:
            continue
        seen.add(path)
        t = path.read_text(encoding="utf-8", errors="replace")
        for ty, name in MEMBER.findall(t):
            if ty.split()[0] not in ("return", "delete", "typedef", "friend"):
                out.setdefault(name, [x[1] for x in cxxmut.tokenize(ty) if x[0] not in ("ws", "com")])
        todo += [(i, str(path.parent)) for i in match._INCLUDE.findall(t)]
    return sorted(out.items())


FUNC = re.compile(r"^[ \t]*(?:(?:static|virtual|inline|extern)[ \t]+)*((?:const[ \t]+)?[A-Za-z_][\w:]*(?:<[^;>()]*>)?[ \t]*\**)"
                  r"[ \t]*(\**)[ \t]*([A-Za-z_]\w*)[ \t]*\([^;{]*\)[ \t]*(?:const)?[ \t]*[;{]", re.M)
GLOBAL = re.compile(r"^[ \t]*extern[ \t]+((?:const[ \t]+)?[A-Za-z_][\w:]*[ \t]*\**)[ \t]*([A-Za-z_]\w*)[ \t]*;", re.M)
MEMBER_ARRAY = re.compile(r"^[ \t]*((?:const\s+)?[A-Za-z_][\w:]*(?:<[^;>]*>)?[ \t]*\**)[ \t]*(m_\w+)[ \t]*\[[^;\]]*\][ \t]*[;\[]", re.M)
STRUCT = re.compile(r"\b(?:struct|class)[ \t]+([A-Za-z_]\w*)[^;{()]*\{")
FIELD = re.compile(r"^\s*((?:const\s+)?[A-Za-z_][\w:]*\s*\**)\s*([A-Za-z_]\w*)\s*$")


def _toks(t):
    return [x[1] for x in cxxmut.tokenize(t) if x[0] not in ("ws", "com")]


def found_by(old, new, hist, flagset, switched):
    """g6t294 (g6w327): what the best form changed, readable: the deciding mutation (the last that is not an undo)
    with the token edits it left (retype [u32 -> u8]) and the flag set the result implies."""
    import difflib
    a, b = _toks(old), _toks(new)
    edits = []
    for op, i1, i2, j1, j2 in difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes():
        if op == "equal":
            continue
        x, y = " ".join(a[i1:i2][:4]), " ".join(b[j1:j2][:4])
        edits.append(f"{x} -> {y}" if x and y else (f"+{y}" if y else f"-{x}"))
    names = [h for h in hist if h != "undo"]
    what = (names[-1] if names else "-") + (f" [{'; '.join(edits[:3])}{' ...' if len(edits) > 3 else ''}]" if edits else "")
    return f"found by {what}; implied flags {flagset}" + (" (switched from the file's set: //@flags: line in best.cpp)" if switched else "")


def header_texts(src, text):
    """the texts of the headers SRC includes (and theirs), at most 40."""
    out, seen, todo = [], set(), [(inc, str(Path(src).resolve().parent)) for inc in match._INCLUDE.findall(text)]
    while todo and len(seen) < 40:
        inc, folder = todo.pop()
        path = next((p for p in (config.ROOT / "include" / inc, Path(folder) / inc) if p.is_file()), None)
        if path is None or path in seen:
            continue
        seen.add(path)
        t = path.read_text(encoding="utf-8", errors="replace")
        out.append(t)
        todo += [(i, str(path.parent)) for i in match._INCLUDE.findall(t)]
    return out


def context(src, text, head, where):
    """what the g6t34 operators (cxxmut WITH_CTX, m_helper) need to know of the function and its headers:
    its class, params, the m_ fields, function return types, extern globals, plain structs (fields
    only), the methods of its class, a helper name stem. Parsed once per run."""
    hs = header_texts(src, text) + [text]
    members, funcs, glob, structs, methods = {}, {}, {}, {}, set()
    ht = _toks(head)
    cls = None
    if "(" in ht:
        i = ht.index("(")
        j = i - 2 if i >= 2 and ht[i - 2] != "~" else i - 3
        parts = []
        while j >= 1 and ht[j] == "::":
            parts.insert(0, ht[j - 1])
            j -= 2
        cls = "::".join(parts) or None
    for t in hs:
        for ty, name in MEMBER.findall(t):
            if ty.split()[0] not in ("return", "delete", "typedef", "friend"):
                members.setdefault(name, _toks(ty))
        for ty, name in MEMBER_ARRAY.findall(t):
            members.setdefault(name, _toks(ty) + ["["])      # known (helpers reach it through self_), not typed
        for ty, star, name in FUNC.findall(t):
            first = ty.split()[0]
            if first in ("return", "delete", "typedef", "friend", "else", "new", "void") or name in cxxmut.KEYWORDS:
                continue
            funcs.setdefault(name, _toks(ty) + (["*"] * len(star)))
        for ty, name in GLOBAL.findall(t):
            glob.setdefault(name, _toks(ty))
        for m in STRUCT.finditer(t):
            a = m.end()
            depth, k = 1, a
            while k < len(t) and depth:
                depth += {"{": 1, "}": -1}.get(t[k], 0)
                k += 1
            inner = t[a:k - 1]
            if m.group(1) == (cls or "").split("::")[-1]:
                methods |= set(re.findall(r"([A-Za-z_]\w*)\s*\(", inner))
            if "{" in inner or "(" in inner or "virtual" in inner or ":" in inner.replace("::", ""):
                continue
            fields = []
            for st in inner.split(";")[:-1]:
                st = re.sub(r"//[^\n]*|/\*.*?\*/", "", st, flags=re.S)
                f = FIELD.match(st)
                if not f:
                    fields = None
                    break
                fields.append((_toks(f.group(1)), f.group(2)))
            if fields and m.group(1) not in structs:
                structs[m.group(1)] = fields
    uid = "G6H_" + re.sub(r"\W", "_", where.split(":")[-1].replace("0x", "").lstrip("0") or "0")
    return {"cls": cls, "params": cxxmut.params_of(head), "members": members, "funcs": funcs, "globals": glob,
            "structs": structs, "methods": methods - cxxmut.KEYWORDS, "uid": uid}


class Judge:
    """scores an object's function against the game's (built once, before the workers fork)."""

    def __init__(self, where, sym):
        self.where, self.sym = where, sym
        self.image, self.addr, self.main = match.locate(where)
        module = self.image.name[:-4] if self.image.name.endswith(".cro") else self.image.name
        entry = functable.table().get(module, {}).get(self.main)
        self.size = self.image.translate_end(entry[0]) - self.addr if entry else None
        self.game = {}

    def words(self, code, thumb):
        """[(offset, text)]: every ARM word (data as .word), Thumb as capstone splits it;
        a branch keeps only its mnemonic (its target is checked by match.compare)."""
        dis = match.disasm(code, self.addr, thumb)
        if thumb:
            items = sorted(dis.items())
        else:
            items = [(off, dis.get(off) or f".word {int.from_bytes(code[off:off + 4], 'little'):08x}")
                     for off in range(0, len(code) & ~3, 4)]
        out = []
        for off, t in items:
            op = t.split(" ")[0]
            if op.startswith("b") and "#0x" in t and "[" not in t:
                t = op
            out.append((off, t))
        return out

    def score(self, path):
        """(status, differing words, score) of the candidate object at path."""
        try:
            obj = match.Object(path)
            funcs = obj.functions()
            func = obj.find(self.sym)
            if func is None:
                return "error", 0, 10 ** 6
            code, relocs, thumb = obj.body(func)
            found = match.mode_check(self.image, self.main, thumb) + \
                (match.compare_thumb if thumb else match.compare)(self.image, self.addr, code, relocs, obj) + \
                match.size_check(self.image, self.addr, len(code), self.main)
        except (SystemExit, Exception):
            return "error", 0, 10 ** 6
        diffs = {off for off, kind, _ in found if kind == "diff"}
        if not diffs:
            return ("match?" if found else "match"), 0, 0
        n = self.size or len(code)
        if thumb not in self.game:
            self.game[thumb] = self.words(self.image.bytes(self.addr, n), thumb)
        theirs = self.game[thumb]
        at = dict(theirs)
        mine = [(off, at[off] if off in relocs and off not in diffs and off in at else t)
                for off, t in self.words(code, thumb)]
        return "differ", len(diffs) + match.short_words(found, len(code), thumb), distance([t for _, t in theirs], [t for _, t in mine])

    def frame_gap(self, path):
        """the game's stack frame minus the candidate's (sub sp, sp, #N in the first 8 ARM words), 0 on an error"""
        import regfix2
        try:
            obj = match.Object(path)
            obj.functions()
            func = obj.find(self.sym)
            if func is None:
                return 0
            code, _, thumb = obj.body(func)
            return 0 if thumb else regfix2.frame(self.image.bytes(self.addr, 32)) - regfix2.frame(code)
        except (SystemExit, Exception):
            return 0

    def diff_offsets(self, path):
        """sorted offsets of the differing words of the candidate object at path ([] on a match or an error)."""
        try:
            obj = match.Object(path)
            obj.functions()
            func = obj.find(self.sym)
            if func is None:
                return []
            code, relocs, thumb = obj.body(func)
            found = (match.compare_thumb if thumb else match.compare)(self.image, self.addr, code, relocs, obj)
        except (SystemExit, Exception):
            return []
        return sorted({off for off, kind, _ in found if kind == "diff"})


LST_LINE = re.compile(r"^;;;(\d+)")
LST_WORD = re.compile(r"^([0-9a-f]{6})\s+[0-9a-f]{4,8}\s")


def listing_lines(path, sym, flags, outdir):
    """g6t165: {offset: source line} of sym from armcc's --asm --interleave listing of path (the same compile
    options as the object: the listing is armcc's own map of code to the source lines)."""
    cmd, env = objcache._cmd(config.DEFAULT_CC, flags or config.DEFAULT_FLAGS, [path], outdir)
    cmd = cmd[:-1] + ["--asm", "--interleave", cmd[-1]]
    try:
        subprocess.run(cmd, env=env, capture_output=True, timeout=120, cwd=outdir)
        text = (Path(outdir) / (Path(path).stem + ".txt")).read_text(encoding="utf-8", errors="replace")
    except (OSError, subprocess.SubprocessError):
        return {}
    out, on, cur = {}, False, None
    for line in text.splitlines():
        if not on:
            on = line.split() [:2] == [sym, "PROC"]
            continue
        if line.strip() == "ENDP":
            break
        m = LST_LINE.match(line)
        if m:
            cur = int(m.group(1))
            continue
        m = LST_WORD.match(line)
        if m and cur is not None:
            out[int(m.group(1), 16)] = cur
    return out


DECL_OF = r"^\s*(?:const\s+)?[A-Za-z_][\w:<>]*[\s\*&]+%s\s*(?:=|;|\[)"


def focus_set(text, body_at, body, offs, lines, window=12):
    """the stripped body lines that compile to the words around the first differing offset (+-window bytes; the
    whole first run when the listing misses it) and the declarations of the names they use."""
    if not offs or not lines:
        return set()
    first = offs[0]
    base = text.count("\n", 0, body_at) + 1
    blines = body.splitlines()
    want = {ln - base for off, ln in lines.items() if first - window <= off <= first + window}
    out = {blines[i].strip() for i in want if 0 <= i < len(blines) and blines[i].strip() not in ("", "{", "}")}
    names = {t for l in out for t in re.findall(r"[A-Za-z_]\w*", l)}
    for l in blines:
        for n in names:
            if re.match(DECL_OF % re.escape(n), l):
                out.add(l.strip())
                break
    return out


def touches(old, new, focus):
    """does the edit old -> new change (or insert next to) a focus line?"""
    a, b = old.splitlines(), new.splitlines()
    i = 0
    while i < len(a) and i < len(b) and a[i] == b[i]:
        i += 1
    j = 0
    while j < len(a) - i and j < len(b) - i and a[-1 - j] == b[-1 - j]:
        j += 1
    span = a[i:len(a) - j] or a[max(0, i - 1):i + 1]
    return any(l.strip() in focus for l in span)


def cost(a, b):
    if a == b:
        return 0
    if REG.sub("R", a) == REG.sub("R", b):
        return 1
    return 3 if a.split(" ")[0] == b.split(" ")[0] else 4


def distance(x, y, gap=4):
    """banded edit distance of two instruction lists."""
    n, m = len(x), len(y)
    band = abs(n - m) + 12
    inf = 10 ** 9
    prev = [j * gap if j <= band else inf for j in range(m + 1)]
    for i in range(1, n + 1):
        cur = [inf] * (m + 1)
        lo, hi = max(0, i - band), min(m, i + band)
        if lo == 0:
            cur[0] = i * gap
        for j in range(max(1, lo), hi + 1):
            cur[j] = min(prev[j - 1] + cost(x[i - 1], y[j - 1]), prev[j] + gap, cur[j - 1] + gap)
        prev = cur
    return prev[m]


_judge = None


class PairJudge:
    """g6t116: D0/D1(/D2) markers stacked on one body are one candidate: the worst status wins, the differing words and
    scores add up, so a form that fixes the D1 but breaks the D0 is not taken."""

    def __init__(self, judges):
        self.judges = judges

    def score(self, path):
        rs = [j.score(path) for j in self.judges]
        for st in ("error", "differ", "match?"):
            if any(r[0] == st for r in rs):
                return st, sum(r[1] for r in rs), sum(r[2] for r in rs)
        return "match", 0, 0


def _score(path):
    return _judge.score(path)


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("src")
    p.add_argument("where")
    p.add_argument("--sym")
    p.add_argument("--minutes", type=float, default=5.0,
                   help="wall budget of the WHOLE run, last checks included (--minutes 1.5 ends inside a 120 s tool call)")
    p.add_argument("--jobs", type=int, default=8)
    p.add_argument("--per-gen", type=int, default=0, help="candidates per generation (default 25 x jobs)")
    p.add_argument("--seed", type=int)
    p.add_argument("--cands", type=int, default=0, help="stop the search after this many candidates (work limit; 0 = time only)")
    p.add_argument("--keep-errors", action="store_true", help="keep 3 candidates of each mutation that did not build")
    p.add_argument("--no-prune", action="store_true", help="compile the whole file for every candidate")
    p.add_argument("--no-sweep", action="store_true", help="no deterministic sweep in generation 1 (random only)")
    p.add_argument("--old-ops", action="store_true", help="only the g6t10 mutations (before/after measurements)")
    p.add_argument("--no-helper", action="store_true", help="never add static helper functions (permbest: a helper is not a real source shape)")
    p.add_argument("--no-write-flags", action="store_true", help="never write the //@flags: line into the draft (permbest)")
    p.add_argument("--no-flagset", action="store_true", help="skip the flagset operator (the other //@flags set)")
    p.add_argument("--regmoves", default=None, help="difftax register moves (game>ours, e.g. r1>r0:1,r2>r1:1); default: "
                   "the farm/difftax.tsv row of WHERE. g6t128: regfix head edits tried first, regfix.priority operators swept first")
    p.add_argument("--no-regfix", action="store_true", help="no regfix head operator / priority sweep order")
    p.add_argument("--focus", action="store_true", help="g6t165: mutations aimed at the source lines of the first differing "
                   "word (armcc --interleave listing): an edit elsewhere is kept with probability 0.25")
    p.add_argument("--anneal", type=float, default=0.0, help="g6t165: simulated-annealing walk (STOKE style): the walk's "
                   "state takes a worse generation-best with probability exp(-delta/T), T = ANNEAL falling to 0 at the deadline")
    a = p.parse_args()
    reexec_in_slice()
    global _judge
    t0, c0 = time.time(), time.process_time()
    jobs = max(1, min(a.jobs, 16))
    per_gen = a.per_gen or 25 * jobs
    where = match.canon_where(a.where)
    sym = a.sym or match.marker_symbol(a.src, a.where)
    full = Path(a.src).read_text(encoding="utf-8")
    d = next((d for d in definitions(full) if d[0] == where), None)
    if d is None and sym:
        # no //! marker above the function: find its definition by the (demangled) name and mark it in the copy
        full, sym = unmarked(full, where, sym)
        d = next((d for d in definitions(full) if d[0] == where), None)
    if not sym:
        raise SystemExit(f"no --sym and no //! {where} marker in {a.src}")
    if d is None:
        raise SystemExit(f"no definition after //! {where} in {a.src}")
    head, body0 = full[d[3]:d[4]], full[d[4] + 1:d[5]]
    params = cxxmut.params_of(head)
    # members the body reads without this->: typed like locals (copy into a temp before a statement)
    ids = {t[1] for t in cxxmut.tokenize(body0) if t[0] == "id"}
    params += [m for m in member_types(a.src, full) if m[0] in ids and m[0] not in dict(params)]
    tc = time.time()
    ctx = context(a.src, full, head, where)
    timing.log("permute.context", time.time() - tc, 0, len(ctx["members"]) + len(ctx["funcs"]), sym)
    srcdir = str(Path(a.src).resolve().parent)
    # a sibling include ("x.h" next to SRC) must still be found from the temp folder
    flags = None
    if any(not (config.ROOT / "include" / inc).is_file() and (Path(srcdir) / inc).is_file()
           for inc in match._INCLUDE.findall(full)):
        flags = f"{config.DEFAULT_FLAGS} -I{srcdir}"
    rng = random.Random(a.seed)
    if a.old_ops:
        cxxmut.MUTATIONS = cxxmut.MUTATIONS[:13]
        cxxmut.SWEEP = []
    tag = re.sub(r"\W", "_", sym)[-40:]
    import ramdir    # g6t1378: candidates never go to disk
    out = Path(os.environ.get("G6_PERMUTE_TMP") or ramdir.tmp()) / f"permute-{tag}-{os.getpid()}"
    work = out / "c"
    work.mkdir(parents=True, exist_ok=True)
    marker, pmark, tmark = "\x00BODY\x00", "\x00PRE\x00", "\x00TAIL\x00"
    # helpers (cxxmut.m_helper) go before the //! marker (pmark) and right after the closing brace (tmark)
    skel_full = full[:d[2]] + pmark + full[d[2]:d[4] + 1] + marker + full[d[5]:d[5] + 1] + tmark + full[d[5] + 1:]
    skel, dropped = (skel_full, 0) if a.no_prune else prune(skel_full, where, body0)
    _judge = _judge0 = Judge(where, sym)
    pair = [Judge(d2[0], d2[1]) for d2 in definitions(full) if d2[4] == d[4] and d2[0] != where and d2[1] != sym]
    if pair:
        _judge = PairJudge([_judge] + pair)
        print(f"permute: {1 + len(pair)} markers on this body judged together: "
              + ", ".join([sym] + [j.sym for j in pair]), flush=True)
    import multiprocessing          # fork: the workers get the judge (images, tables) already loaded
    pool = ProcessPoolExecutor(max_workers=jobs, mp_context=multiprocessing.get_context("fork"))
    made = []

    def run(bodies, gen, skeleton):
        paths = []
        for i, b in enumerate(bodies):
            path = work / f"g{gen:04}c{i:04}.cpp"
            body, pre, tail = cxxmut.split3(b)
            path.write_text(skeleton.replace(marker, body).replace(pmark, pre).replace(tmark, tail),
                            encoding="utf-8", newline="\n")
            paths.append(str(path))
        bsize = max(1, -(-len(paths) // jobs))
        built = objcache.build(paths, flags=flags, jobs=jobs, batch=min(bsize, 50), log=False)
        objs = [built[s][0] for s in paths]
        run.logs = [built[s][1] for s in paths]
        res = list(pool.map(_score, [str(o) for o in objs if o], chunksize=4))
        it = iter(res)
        scores = [next(it) if o else ("error", 0, 10 ** 6) for o in objs]
        if "gap" not in ctx and gen == 0 and objs and objs[0]:     # g6t198: cxxmut.m_stkgrow grows a local by it
            ctx["gap"] = _judge0.frame_gap(str(objs[0]))
        for s, o in zip(paths, objs):         # candidates are not worth a place in the shared cache
            for f in ([o, Path(o).with_suffix(".log")] if o else []):
                try:
                    os.remove(f)
                except OSError:
                    pass
            os.remove(s)
        made.append(len(paths))
        return scores

    base = run([body0], 0, skel)[0]
    if dropped and base[0] == "error":
        skel, dropped = skel_full, 0
        base = run([body0], 0, skel)[0]
    # operator regfix (g6t128): head edits that move the incoming registers (missing m2c argN parameters, an
    # unused parameter shifting the others, two parameters swapped), judged with the base body; a better
    # score keeps the edited head (in full: best.cpp has it). The priority operators lead the gen-1 sweep.
    moves = a.regmoves
    if not a.no_regfix:
        import regfix
        if moves is None:
            moves = regfix.moves_of(where)
        if base[2]:
            for lab, ha, hb, newps in regfix.head_edits(full, sym, moves):
                full_v = full[:ha] + ", ".join(newps) + full[hb:]
                d_v = next((x for x in definitions(full_v) if x[0] == where), None)
                if d_v is None:
                    continue
                sf_v = full_v[:d_v[2]] + pmark + full_v[d_v[2]:d_v[4] + 1] + marker + full_v[d_v[5]:d_v[5] + 1] + tmark + full_v[d_v[5] + 1:]
                sk_v, dr_v = (sf_v, 0) if a.no_prune or not dropped else prune(sf_v, where, body0)
                alt = run([body0], 0, sk_v)[0]
                print(f"permute regfix: {lab} {alt[0]} {alt[1]}w score {alt[2]}", flush=True)
                if alt[0] != "error" and alt[2] < base[2]:
                    full, d, skel_full, skel, dropped, base = full_v, d_v, sf_v, sk_v, dr_v, alt
                    head = full[d[3]:d[4]]
                    params = cxxmut.params_of(head) + [m for m in params if m[0] not in dict(cxxmut.params_of(head))]
                    ctx["params"] = cxxmut.params_of(head)
                    if base[2] == 0:
                        break
        prio = regfix.priority(moves)
        if prio:
            cxxmut.SWEEP = prio + [f for f in cxxmut.SWEEP if f not in prio]
            print("permute regfix: sweep order " + ", ".join(f.__name__ for f in prio) + f" first ({moves})", flush=True)
    flagset = config.flagset_of(a.src) or "default"
    print(f"permute {where} {sym}: flags {flagset}; base {base[0]} {base[1]}w score {base[2]}; {dropped} other functions left out; frame gap {ctx.get('gap', 0)}; "
          f"{jobs} jobs x {per_gen} per generation, {a.minutes} min", flush=True)
    # operator flagset (g6t64): the same body under the other per-file flag set (//@flags: fpreg on or
    # off). Most this/counter, this/value and zero-register swaps are objects built without
    # --no_allow_fpreg_for_nonfpdata, not a source form. A better score keeps the other set.
    switched = False
    chosen = [None]                     # the //@flags: name the search runs under (None = the default flags)
    if not a.no_flagset and base[2]:
        # g6w236: every other flag set of the project, not only fpreg: fpregO2 (D0 inlining) and O2 as well
        fl = re.compile(r"^//@flags:[^\n]*\n", re.M)
        cur = config.flagset_of(a.src)
        alts = [n for n in [None, "fpreg", "O2", "fpregO2"] if n != cur and (n is None or n in config.FLAGSETS)]
        results = []
        for nm_ in alts:
            body_ = fl.sub("", skel, count=1) if fl.search(skel[:1024]) else skel
            other_ = body_ if nm_ is None else f"//@flags: {nm_}\n" + body_
            alt_ = run([body0], 0, other_)[0]
            results.append((alt_[2], nm_, other_, alt_))
            print(f"permute flagset: under {nm_ or 'default'} {alt_[0]} {alt_[1]}w score {alt_[2]}"
                  + (" -> MATCH: move the function into its own file with that flag set: python3 -I tools/g6/flagprobe.py --list "
                     + where + " --set " + (nm_ or "default") + " --apply"
                     if alt_[2] == 0 else ""), flush=True)
            if alt_[2] == 0:
                break
        good = [r for r in results if r[3][0] != "error" and r[0] < base[2]]
        if good:
            sc_, nm_, skel, base = min(good, key=lambda r: r[0])[:4]
            switched, flagset, chosen[0] = True, nm_ or "default", nm_
            print(f"permute flagset: the search runs under {flagset} (//@flags: line {'removed' if nm_ is None else 'set to ' + nm_} in best.cpp)", flush=True)
    def flip(text):
        """the whole source under the flag set the search ran with (the flagset operator's choice)."""
        if not switched:
            return text
        fl = re.compile(r"^//@flags:[^\n]*\n", re.M)
        text = fl.sub("", text, count=1) if fl.search(text[:1024]) else text
        return text if chosen[0] is None else f"//@flags: {chosen[0]}\n" + text
    best = (base[2], body0, [])
    cur = best                  # g6t165 --anneal: the walk's state (may be worse than best)
    accepted_worse = 0
    focus = set()
    fdir = out / "focus"

    def refocus(body):
        """the focus lines of body: its object's first differing word mapped through the listing."""
        if not a.focus:
            return set()
        tf = time.time()
        fdir.mkdir(parents=True, exist_ok=True)
        b_, pre_, tail_ = cxxmut.split3(body)
        text = skel.replace(pmark, pre_).replace(tmark, tail_)
        at = text.index(marker)
        text = text.replace(marker, b_)
        path = fdir / "f.cpp"
        path.write_text(text, encoding="utf-8", newline="\n")
        built = objcache.build([str(path)], flags=flags, log=False)
        obj = built[str(path)][0]
        j = _judge.judges[0] if isinstance(_judge, PairJudge) else _judge
        offs = j.diff_offsets(str(obj)) if obj else []
        fs = focus_set(text, at, b_, offs, listing_lines(str(path), sym, flags, str(fdir)) if offs else {})
        timing.log("permute.focus", time.time() - tf, 0, len(fs), f"{sym} first diff {offs[:1]}")
        print(f"  focus: first differing word +{offs[0] if offs else -1:#x}: {len(fs)} lines "
              + " | ".join(sorted(fs))[:160], flush=True)
        return fs

    focus = refocus(body0) if base[2] else set()
    top = [best]
    seen = {hashlib.sha1(body0.encode()).digest()}
    end = t0 + a.minutes * 60
    gen, tried, errors, deadline = 0, 1, 0, end - RESERVE
    longest = 0.0
    helpers_on = False
    cxxmut.NO_HELPER = True
    found = base[2] == 0
    kept = {}
    stats = {}                  # last mutation -> [candidates, did not build, better than the base]
    first_hit = None
    hacks = []                  # best-scoring form refused as a hack: (score, why, mutations)
    stalled = 0
    while not found and time.time() + longest * 1.15 < deadline and not (a.cands and tried >= a.cands):
        gen += 1
        tg, cg = time.time(), time.process_time()
        cands = []
        if not helpers_on and not a.no_helper and (tg - t0 > (deadline - t0) * 0.4 or stalled >= 3):
            helpers_on, cxxmut.NO_HELPER = True, False
            print(f"  gen {gen}: plain forms did not match; the static-helper mutation is on now (last resort)", flush=True)
            for text, name in cxxmut.sweep(best[1], params, ctx, limit=per_gen, only={cxxmut.m_helper}):
                h = hashlib.sha1(text.encode()).digest()
                if h not in seen:
                    seen.add(h)
                    cands.append((text, [*best[2], name]))
        if gen == 1 and not a.no_sweep:
            # generation 1: the deterministic sweep (every distinct single step of the operators)
            for text, name in cxxmut.sweep(body0, params, ctx, limit=max(per_gen, 400)):
                seen.add(hashlib.sha1(text.encode()).digest())
                cands.append((text, [name]))
        for _ in range(per_gen * 20):
            if len(cands) >= per_gen or gen == 1 and len(cands) > per_gen // 2:
                break
            parent = (cur if a.anneal else best) if rng.random() < 0.6 else rng.choice(top)
            text, hist = parent[1], list(parent[2])
            for _ in range(rng.choice((1, 1, 1, 2, 2, 3))):
                new, name = cxxmut.mutate(text, rng, params, ctx=ctx)
                if new:
                    text, hist = new, hist + [name]
            h = hashlib.sha1(text.encode()).digest()
            if h in seen:
                continue
            if focus and not touches(parent[1], text, focus) and rng.random() >= 0.25:
                continue
            seen.add(h)
            cands.append((text, hist))
        if not cands and not helpers_on and not a.no_helper:
            stalled = 3
            gen -= 1
            continue
        if not cands:
            print("no new candidates: every mutation tried", flush=True)
            break
        scores = run([c[0] for c in cands], gen, skel)
        tried += len(cands)
        errors += sum(1 for s in scores if s[0] == "error")
        for s, c in zip(scores, cands):
            st = stats.setdefault(c[1][-1] if c[1] else "-", [0, 0, 0])
            st[0] += 1
            st[1] += s[0] == "error"
            st[2] += s[0] != "error" and s[2] < base[2]
        if a.keep_errors:
            for s, c, lg in zip(scores, cands, run.logs):
                key = c[1][-1] if c[1] else "-"
                if s[0] == "error" and kept.get(key, 0) < 3:
                    kept[key] = kept.get(key, 0) + 1
                    (out / f"err-{key}-{kept[key]}.txt").write_text(f"{' '.join(c[1])}\n{lg}\n----\n{c[0]}", encoding="utf-8")
        ranked = sorted(((s[2], c[0], c[1]) for s, c in zip(scores, cands) if s[0] != "error"), key=lambda r: r[0])
        for r in [r for r in ranked if r[0] < best[0] and hack_reason(r[1], body0)]:
            why = hack_reason(r[1], body0)
            if not hacks or r[0] < hacks[0][0]:
                hacks[:] = [(r[0], why, " ".join(r[2][-6:]))]
                print(f"  gen {gen}: HACK score {r[0]} not taken ({why})", flush=True)
        ranked = [r for r in ranked if not hack_reason(r[1], body0)]
        stalled = 0 if ranked and ranked[0][0] < best[0] else stalled + 1
        if ranked and ranked[0][0] < best[0]:
            best = ranked[0]
            if a.focus:
                focus = refocus(best[1])
            print(f"  gen {gen}: score {best[0]} ({' '.join(best[2][-6:])})", flush=True)
        top = sorted(top + ranked[:8], key=lambda r: r[0])[:12]
        if a.anneal and ranked:
            temp = a.anneal * max(0.02, 1 - (time.time() - t0) / max(1.0, deadline - t0))
            delta = ranked[0][0] - cur[0]
            if delta <= 0 or rng.random() < math.exp(-delta / temp):
                accepted_worse += delta > 0
                cur = ranked[0]
        if best[0] == 0:
            found = True
            first_hit = time.time() - t0
        longest = max(longest, time.time() - tg)
        timing.log("permute.gen", time.time() - tg, time.process_time() - cg, len(cands), f"{sym} best={best[0]}")
    # simplify: put back each changed piece of the original that the best does not need
    rounds = 0
    while best[1] != body0 and time.time() + longest * 0.5 < end - 8 and rounds < 20:
        rounds += 1
        old_l, new_l = body0.splitlines(True), best[1].splitlines(True)
        ops = [o for o in difflib.SequenceMatcher(None, old_l, new_l, autojunk=False).get_opcodes() if o[0] != "equal"]
        tries = ["".join(new_l[:j1] + old_l[i1:i2] + new_l[j2:]) for _, i1, i2, j1, j2 in ops]
        scores = run(tries, 9000 + rounds, skel)
        ok = [(sc[2], -len(t), t) for sc, t in zip(scores, tries) if sc[0] != "error" and sc[2] <= best[0]]
        if not ok:
            break
        sc, _, t = min(ok)
        best = (sc, t, best[2] + ["undo"])
    pool.shutdown()
    # the best, back in the whole file, judged by match.py
    res = out / ("best" + (Path(a.src).suffix or ".cpp"))
    bb, bpre, btail = cxxmut.split3(best[1])
    res.write_text(flip(full[:d[2]] + bpre + full[d[2]:d[4] + 1] + bb + full[d[5]:d[5] + 1] + btail + full[d[5] + 1:]),
                   encoding="utf-8", newline="\n")
    status, nd, no, size = match.check_many(str(res), [(where, sym)], flags=flags)[0]
    tricks = honest.reasons(str(res), "", None, None)
    own_note = ""
    if switched:        # g6w248: the search ran under another //@flags set; also give the best form under the file's own set
        own = out / ("best_ownflags" + (Path(a.src).suffix or ".cpp"))
        own.write_text(full[:d[2]] + bpre + full[d[2]:d[4] + 1] + bb + full[d[5]:d[5] + 1] + btail + full[d[5] + 1:],
                       encoding="utf-8", newline="\n")
        os_ = match.check_many(str(own), [(where, sym)], flags=flags)[0]
        own_note = (f"; under the file's own flags ({config.flagset_of(a.src) or 'default'}) the same best form is "
                    f"{os_[0].upper()} {os_[1]}w: {own}")
    cpu = sum(os.times()[:4])
    wall = time.time() - t0
    hit = f", score 0 at {first_hit:.0f} s" if first_hit is not None else ""
    uses_helper = cxxmut.SEP in best[1] and any(best[1].split(cxxmut.SEP)[1:3])
    hack_note = (f"HACK (not counted): a form with score {hacks[0][0]} needs {hacks[0][1]} [{hacks[0][2]}]; "
                 if hacks and hacks[0][0] < best[0] else "")
    summary = found_by(body0, best[1], best[2], flagset, switched) + "; " + hack_note + ("RELIES ON A HELPER (a static helper function added around the function: check that it is a real source shape); "
               if uses_helper and best[0] == 0 else "") + (f"{status.upper()} {nd}w score {best[0]} (base {base[2]}) after {gen} generations, {tried} candidates "
               f"({errors} did not build), {wall:.0f} s wall{hit}, {cpu:.0f} s cpu; mutations: {' '.join(best[2]) or '-'}"
               + (f"; tricks: {tricks}" if tricks else "")
               + (f"; focus {len(focus)} lines" if a.focus else "")
               + (f"; anneal T{a.anneal:g}: {accepted_worse} worse states taken" if a.anneal else ""))
    summary += own_note
    if switched and status == "match" and chosen[0]:    # g6t252: offer the move into its own //@flags file
        summary += (f"; MATCHES ONLY under //@flags: {chosen[0]}: move it into its own file: "
                    f"python3 -I tools/g6/flagprobe.py --list {where} --set {chosen[0]} --apply")
        # g6w319: an untracked draft gets the //@flags: line written into itself (a tracked source is never edited)
        try:
            srcp = Path(a.src)
            tracked = subprocess.run(["git", "ls-files", "--error-unmatch", str(srcp.resolve())], cwd=str(srcp.resolve().parent),
                                     capture_output=True).returncode == 0
            stext = srcp.read_text(encoding="utf-8")
            if not a.no_write_flags and not tracked and not re.search(r"^//@flags:", stext[:1024], re.M):
                srcp.write_text(f"//@flags: {chosen[0]}\n" + stext, encoding="utf-8", newline="\n")
                summary += f"; wrote '//@flags: {chosen[0]}' into the draft {a.src}"
        except OSError:
            pass
    (out / "best.txt").write_text(f"{where} {sym} {a.src}\n{summary}\n", encoding="utf-8")
    shutil.rmtree(work, ignore_errors=True)
    # the best, tidied: collapsed copies first (kept only when it still judges the same), else renamed only
    tidy_note = ""
    if best[1] != body0:
        for collapse in (True, False):
            tb = cxxmut.tidy(cxxmut.split3(best[1])[0], collapse)
            tres = out / ("best_tidy" + (Path(a.src).suffix or ".cpp"))
            tres.write_text(flip(full[:d[2]] + bpre + full[d[2]:d[4] + 1] + tb + full[d[5]:d[5] + 1] + btail + full[d[5] + 1:]),
                            encoding="utf-8", newline="\n")
            ts = match.check_many(str(tres), [(where, sym)], flags=flags)[0]
            if ts[0] == status and ts[1] == nd:
                tidy_note = f"tidy ({'copies collapsed, ' if collapse else ''}temps renamed): {tres}"
                print("--- best body, tidied ---\n" + tb.strip("\n") + "\n---", flush=True)
                break
        else:
            tidy_note = "tidy: no tidier variant judges the same; see best"
    summary += ("; " + tidy_note) if tidy_note else ""
    (out / "best.txt").write_text(f"{where} {sym} {a.src}\n{summary}\n", encoding="utf-8")
    print("mutations (last of each candidate): " + ", ".join(f"{k} {v[0]}/{v[1]}err/{v[2]}better" for k, v in sorted(stats.items())))
    print(f"best: {res}\n{summary}")
    timing.log("permute", wall, cpu, tried, f"{sym} {status} score={best[0]} base={base[2]}")
    return 0 if status == "match" and not tricks else 1


if __name__ == "__main__":
    sys.exit(main())
