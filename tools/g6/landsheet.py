#!/usr/bin/env python3
"""landsheet.py (g6t4414): what a mover needs to type kept drafts by hand, on one page.

  landsheet.py WHERE.. | --list FILE [--lines N]     N: code lines shown per draft (default 14, 170 columns each)
  landsheet.py --all --state FILE [--jobs N]          only the first line's verdict for every kept draft in scope (game, lib-nw)
First line of each function: READY (nothing blocks: write it), FIX (what to add or change first) or BLOCKED (what is missing: skip it). A retype is
tried by compiling the includers that use the name against the changed header (cached in $G6_ROOT/tmp/landsheet_cache). At most 45 lines.
Per function: why landready.py refused it; the draft (declarations, prologue and comments dropped, lines joined); its own prototype when a header
has one; for every callee the declaration to use with its #include, then the others with their users; for every object the draft reads by raw
offset the class and its members there, or "no class known" with the offsets one new struct has to hold. The facts come from landcheck.py
(prototypes, getters, register use), ownerclass.py (this-arguments, parameters) and rawmember.py (members). It writes nothing.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, concurrent.futures, functools, hashlib, json, os, re, subprocess, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
R = HERE.parent.parent
sys.path[:0] = [str(HERE), str(R / "tools"), str(R / "scripts")]
import landcheck as K, ownerclass as O, rawmember, landready, landlint_m2c as L, match

SKIP = {"M2C_FIELD", "M2C_ERROR", "sizeof", "if", "while", "for", "switch", "return"}
rel = lambda p: str(Path(p).relative_to(R / "include")) if Path(p).is_absolute() else re.sub("^include/", "", str(p))

RULES = """RULES (landcheck.py refuses the rest; run it on your files before the merge)
 1 one game object has one class: use the type already declared for that singleton, getter, stub or global ("ONE CLASS" below), and add a missing member to it
 2 never a cast between classes, a void * member or a second class to make it compile: give the member, parameter or result its class in the shared header
 3 new (heap) Class, never operator new or its stub with a number; / and %, never the divide routine by name
 4 include the prototype named below; no sub_ declaration in a .cpp, no parameter the game does not pass
 5 no draft leftovers: warnings, "twin of" notes, unused parameters or variables, copies that only rename a value, dead code
 + keep the draft's //@flags line ("draft:" below): without it hand_judge can match under a flag set record.py does not use
 + many drafts of one row: one hand_judge.py WHERE --screen F1 F2 ..; one row per call, without --screen only F1 is judged
 + str lr alone pushed (no r4): the callee must be defined in the same .cpp, land caller and callee in one file
 + null check the game lacks: *p passed as a base reference, static_cast to a base-offset type; call a member through p instead
 + heap object with null check: inline ctor and operator new throw(), new (heap) T(heap); ::new if the class one resolves elsewhere
 + order or registers differ: hold the loaded pointer, loop bound or call result in a local before the call (or drop that copy)
TYPED FORM LOSES THE MATCH: change the cached draft in small steps, keep these
 - its parameter copies (arg0_c), switch fall-through, //@flags; READY is not a match until your typed file is judged
 - two adjacent members load as ldrd where the game has two ldr: read each into its own local
 - game keeps self+0x34 in a register: a pointer local T *q = &self->m_34
 - a u8 argument through a u32 prototype reorders the loads: try the prototype's real width
REFUSED, the right answer
 - HACK: vtable: write the class's ctor or dtor (//! its symbol), never store the data_ address; HACK dummy: delete the unused local
 - machine name (arg0, temp_r2): name by use first; after record.py rewrites names run it again, then check git status
 - int_to_ptr, or one argument needs two classes: no cast and no s32 pointer; report the row blocked
 - a header retype breaks other includers: judge them; if one stops matching, undo it and report
 - call to an operator delete stub by address: write delete p
 - M2C_FIELD left, raw offset, placeholder type (most refusals): add the typed member or class to the shared header
 - local declaration of a symbol a header declares, or a (...) prototype: include it / write the typed parameters
 - int that holds an address: make the parameter or member a pointer in its header; delete "twin of" comments
 - a copy or { } block the match needs: end its line with // needed for the match
 - order: srctidy.py --write FILE (renames machine names, adds those comments), then record.py FILE once, then commit"""

def oneline(name):
    """the class of a getter's result, for the lines of the sheet"""
    one = K.oneclass(name)
    return '; ONE CLASS: %s * #include "%s" (%d sources)' % (one[0][0], rel(one[0][2]), one[0][1]) if one else ""

def packed(text, width=170, most=14):
    """the code of a draft: no prologue, prototypes or comments, statements joined to long lines"""
    t = re.sub(r"/\*.*?\*/|//[^\n]*", "", text, flags=re.S)
    out = []
    for l in t.split("\n"):
        l = " ".join(l.split())
        if not l or l.startswith(("#", "typedef ")) or re.match(r'extern [^{]*;$', l):
            continue
        if out and len(out[-1]) + len(l) < width:
            out[-1] += " " + l
        else:
            out.append(l)
    return out[:most] + (["... %d more lines" % (len(out) - most)] if len(out) > most else [])

def own_header(name):
    m = K.SUB.match(name)
    return "%s/%s.h" % (m[1] or "main" if m else "main", name)

class Reads:
    """the objects of one function of a draft: canonical origin -> offsets read with their types"""
    def __init__(self, fn, params, body):
        self.names = [re.sub(r"\[.*", "", p).split()[-1].lstrip("*") for p in params]; self.ptype = [K.norm(O.ptype(p)) for p in params]
        self.body = body; self.fn = fn; self.obj = collections.OrderedDict(); self.how = {}
        def others(name):
            c = K.choices(name)
            return [t[:-1] + " *" if K.cat(t) == "p" else t for t in c[0][0].params] if c else None
        self.own = O.owners(fn, body, self.names, others)
        i = 0
        while True:
            i = body.find("M2C_FIELD(", i)
            if i < 0:
                break
            e = L.match_paren(body, i + 9); a = L.split_top(body[i + 10:e]); i += 10
            if len(a) == 3:
                self.read(a)

    def read(self, a):
        k = self.origin(a[0])
        try:
            off = eval(re.sub(r"[uU]\b", "", a[2]), {"__builtins__": {}})
        except Exception:
            off = None
        m = re.fullmatch(r"(.+)\+(0x[0-9A-Fa-f]+|\d+)", k)
        if m and isinstance(off, int):      # (x + 0xA8) read at 4 is x read at 0xAC
            k, off = m[1], off + int(m[2], 0)
        self.obj.setdefault(k, {}).setdefault(off if isinstance(off, int) else a[2].strip(), set()).add(re.sub(r"\*$", "", a[1].strip()).strip())

    def origin(self, e, seen=()):
        """one name for a pointer expression: a parameter, "f()", "KEY->0xOFF", "*KEY", "KEY+0xOFF"; else its text"""
        e = e.strip()
        while True:
            m = re.match(r"\(\s*(?:const\s+|struct\s+)?[\w:]+(?:\s+\w+)?\s*\**\s*\)\s*(?=[\w(*&])", e)
            if m and (e[m.end():] or "x")[0] not in "+-" and re.search(r"\*|\b(?:u32|s32|int|u8)\b", m[0]) and not re.fullmatch(r"\(\s*[a-z_]\w*\s*\)\s*", m[0].replace("s32", "S").replace("u32", "S").replace("int", "S")):
                e = e[m.end():].strip(); continue
            if e.startswith("(") and L.match_paren(e, 0) == len(e) - 1:
                e = e[1:-1].strip(); continue
            break
        if e.startswith("M2C_FIELD(") and L.match_paren(e, 9) == len(e) - 1:
            a = L.split_top(e[10:-1])
            return "%s->%s" % (self.origin(a[0], seen), a[2].strip()) if len(a) == 3 else e
        if re.match(r"\*(?=[\w(])", e):
            return "*" + self.origin(e[1:], seen)
        m = re.match(r"(\w+)\(", e)
        if m and m[1] not in SKIP and L.match_paren(e, m.end() - 1) == len(e) - 1:
            return m[1] + "()"
        m = re.fullmatch(r"(.+?)\s*\+\s*(0x[0-9A-Fa-f]+|\d+)U?", e)
        if m and m[1].count("(") == m[1].count(")"):
            return "%s+%s" % (self.origin(m[1], seen), m[2])
        if re.fullmatch(r"\w+", e) and e not in self.names and e not in seen:
            rhs = {self.origin(r, (*seen, e)) for r in re.findall(r"(?:\w\s*\*+\s*|(?<![\w.>*]))\b%s\s*=(?!=)\s*([^;]+);" % re.escape(e), self.body) if r.strip() not in ("0", "NULL")}
            if len(rhs) == 1:
                return rhs.pop()
        return e

    def cls(self, k, offs=()):
        """(class, evidence) of a canonical name, or (None, "")"""
        if k in self.how:
            return self.how[k]
        self.how[k] = (None, ""); r = (None, "")
        if k in self.names:
            i = self.names.index(k); c = K.choices(self.fn)
            t = next((c0.params[i] for c0, _, _, _ in c if i < len(c0.params) and K.cat(c0.params[i]) == "p" and not K.PERFUNC.match(c0.params[i])), None)
            if i in self.own:
                r = self.own[i], "this-argument and parameter tables"
            elif t:
                r = t[:-1], "its prototype"
            elif K.cat(self.ptype[i]) == "p":
                r = self.ptype[i][:-1], "the draft"
        elif k.endswith("()"):
            one = K.oneclass(k[:-2])
            if one:
                self.how[k] = one[0][0], "the one class of this getter"
                return self.how[k]
            c = K.choices(k[:-2]); g = K.getter_classes(k[:-2], (), offs)
            r = (c[0][0].ret[:-1], "return type") if c and K.cat(c[0][0].ret) == "p" else (g[0], "what others cast the result to" + (" (also " + ", ".join(g[1:4]) + ")" if len(g) > 1 else "")) if g else r
        elif "->" in k and not k.startswith("*"):
            b, off = k.rsplit("->", 1); c, _ = self.cls(b)
            try:
                ms = (rawmember.layout(c) or {}).get(int(off, 0), []) if c and O.header_of(c) else []
            except ValueError:
                ms = []
            t = next((K.norm(m.ty) for m in ms if m.kind == "p"), None)
            if t and K.cat(t) == "p":
                r = t[:-1], "member of " + c
        elif K.cat(next((t for t in (K.norm(m) for m in re.findall(r"^\s*(\w+\s*\*)\s*%s\s*[;=]" % re.escape(k), self.body, re.M)) if K.cat(t) == "p"), "s32")) == "p":
            r = re.search(r"^\s*(\w+)\s*\*\s*%s\s*[;=]" % re.escape(k), self.body, re.M)[1], "the draft"
        self.how[k] = r
        return r

    def lines(self, most=9, notes=None, heads=None):
        out = []; notes = [] if notes is None else notes; heads = [] if heads is None else heads
        for k, offs in self.obj.items():
            nums = {o for o in offs if isinstance(o, int)}; c, why = self.cls(k, nums)
            name = "argument %d (%s)" % (self.names.index(k), k) if k in self.names else k
            want = lambda os: ", ".join("%s %s" % ("0x%X" % o if isinstance(o, int) else "[%s]" % o[:30], "/".join(sorted(offs[o]))) for o in sorted(os, key=str))
            h = c and O.header_of(c)
            if not h:
                extra = ""
                if "->" in k and not k.startswith("*"):
                    b, off = k.rsplit("->", 1); bc, _ = self.cls(b); bh = bc and O.header_of(bc)
                    try:
                        ms = (rawmember.layout(bc) or {}).get(int(off, 0), []) if bh else []
                    except ValueError:
                        ms = []
                    if ms:
                        extra = "; it is %s::%s (%s) in %s: give that member its class there" % (bc, ms[-1].path, ms[-1].ty, rel(bh))
                far = [o for o in nums if o >= 0x1000]
                notes.append(("BLOCKED", "%s: no class spans offset 0x%X" % (name, max(far))) if far and not extra else ("FIX", "class for %s" % name))
                out.append("  %s: no class known%s; read at %s%s" % (name, " (%s has no header)" % c if c else "", want(offs), extra)); continue
            lay = rawmember.layout(c) or {}; have, gone = [], []
            for o in sorted(offs, key=str):
                ms = lay.get(o) if isinstance(o, int) else None
                if ms:
                    have.append("0x%X %s %s" % (o, ms[-1].path, ms[-1].ty + ("[%d]" % ms[-1].count if ms[-1].count else "")))
                else:
                    near = max((x for x in lay if isinstance(o, int) and x < o), default=None)
                    m = lay[near][-1] if near is not None else None
                    (have if m and m.count and o < near + m.count * max(m.width, 1) else gone).append("0x%X inside %s %s[%d]" % (o, m.path, m.ty, m.count) if m and m.count and o < near + m.count * max(m.width, 1) else o)
            heads.append(rel(h)); tell = ""
            if gone:
                notes.append(("FIX", "add members to %s" % c)); src, rows = includers(rel(h))
                tell = "; ADD to that header: %s (%d sources + %d kept drafts include it: add, do not change the types there)" % (want(gone), len(src), len(rows))
            out.append('  %s: %s (%s)  #include "%s": %s%s' % (name, c, why, rel(h), ", ".join(have) or "no member there yet", tell))
        return out[:most] + (["  ... %d more objects" % (len(out) - most)] if len(out) > most else [])

def draft(c):
    """g6t5111: the kept draft as it is on disk: path, flags, includes and the declarations packed() drops"""
    text = landready.tidy(c["text"])
    flags = re.search(r"^//@flags:[^\n]*", c["text"], re.M)
    out = ["draft: %s  %s" % (c.get("path", "?"), flags[0] if flags else "(no //@flags line: default flags)")]
    inc = re.findall(r'^#include\s+([<"][^>"]+[>"])', text, re.M)
    if inc:
        out.append("  includes: " + " ".join(inc))
    bare = re.sub(r"/\*.*?\*/|//[^\n]*", "", text, flags=re.S)
    ext = [" ".join(x.split()) for x in re.findall(r"^extern (?!\"C\" [^;]*\{)[^{};]*;", bare, re.M)]
    if ext:
        out += ["  " + l for l in packed("\n".join("declares: " + x[7:].replace('"C" ', "") for x in ext), most=3)]
    return out

CACHE = Path(f"{_G6_ROOT}/tmp/landsheet_cache")
LIMIT = 45
JOBS = 8
MOST = 30           # of a longer includer list the first ones and the header itself decide

@functools.lru_cache(None)
def read(f):
    try:
        return (R / f).read_text(errors="replace")
    except OSError:
        return ""

def clang(text, over=None):
    """the errors of a host64 syntax compile of text; over = (header, its new text). Cached by the content of everything it reads"""
    import host64
    seen = set(); todo = re.findall(r'^[ \t]*#include "([^"]+)"', text, re.M)
    while todo:
        h = "include/" + todo.pop()
        if h not in seen:
            seen.add(h); todo += re.findall(r'^[ \t]*#include "([^"]+)"', read(h), re.M)
    key = hashlib.sha1("\0".join([text, *(over or ()), *(read(h) for h in sorted(seen))]).encode()).hexdigest()
    hit = CACHE / (key + ".json")
    if hit.exists():
        try:
            return json.loads(hit.read_text())
        except ValueError:
            pass
    CACHE.mkdir(parents=True, exist_ok=True); extra = []
    if over:
        body = CACHE / (key + ".h"); body.write_text(over[1]); y = CACHE / (key + ".yaml")
        y.write_text(json.dumps({"version": 0, "roots": [{"type": "directory", "name": str((R / over[0]).parent), "contents": [{"type": "file", "name": Path(over[0]).name, "external-contents": str(body)}]}]}))
        extra = ["-ivfsoverlay", str(y)]
    r = subprocess.run(["nice", "-n", "19", "clang++", *([] if "-m64" in host64.COMMON else ["-m64"]), *host64.COMMON, *extra, "-x", "c++", "-"], cwd=R, input=text, capture_output=True, text=True, timeout=120)
    out = sorted({re.sub(r"^.*?:\d+:\d+: (?:fatal )?error: ", "", l) for l in r.stderr.split("\n") if "error:" in l})
    hit.write_text(json.dumps(out))
    return out

@functools.lru_cache(None)
def kept():
    """[(where, text, headers)] of the kept drafts not in src: a header change must not break them either"""
    import landlint
    out = []
    for c in landlint.candidates():
        todo = re.findall(r'^[ \t]*#include "([^"]+)"', c["text"], re.M); hs = set()
        while todo:
            h = "include/" + todo.pop()
            if h not in hs:
                hs.add(h); todo += K.facts()["incs"].get(h, ())
        out.append((c["where"], c["text"], hs))
    return out

@functools.lru_cache(None)
def includers(head):
    """(landed sources, kept draft rows) that include a header"""
    h = "include/" + rel(head)
    return sorted(k for k in K.facts()["incs"] if k.startswith("src/") and h in K.closure(k)), sorted(w for w, _, hs in kept() if h in hs)

def replaced(text, name, p):
    """the header text with the declaration of name respelt as p; None when the line is not found"""
    m = re.search(r'^([ \t]*(?:extern[ \t]+"C"[ \t]+)?)(?![ \t]*(?://|#|return\b))[^\n;{}()=]*?\b%s[ \t]*\([^;{}]*\)[^;{}\n]*;' % re.escape(name), text, re.M)
    if not m:
        return None
    need = []
    for t in (p.ret, *p.params):
        c = re.match(r"(?:const )?(?:struct |class )?([\w:]+)\s*[*&]", t)
        h = c and c[1] not in K.SCALAR and O.header_of(c[1])
        if h and not re.search(r"^[ \t]*(?:class|struct)\s+%s\b" % re.escape(c[1]), text, re.M):
            need.append('#include "%s"\n' % str(h.relative_to(R / "include")))
    pre = m[1] if "extern" in m[1] else 'extern "C" '
    g = re.search(r"^#define \w+_H\w*[^\n]*\n|^#pragma once[^\n]*\n", text, re.M)
    at = g.end() if g and g.end() <= m.start() else 0
    return text[:at] + "".join(dict.fromkeys(need)) + text[at:m.start()] + "%s%s %s(%s);" % (pre, p.ret, name, ", ".join(p.params) or "void") + text[m.end():]

def left(path):
    """g6t6753: landcheck refuses a source that still carries the draft tool's text, once it is touched"""
    return path.startswith("src/") and bool(K.LEFT.search(read(path)))

@functools.lru_cache(None)
def breaks(head, name, new_text):
    """([files that no longer compile], includers, kept includers, first new error) after the header becomes new_text"""
    src, rows = includers(head); h = "include/" + rel(head); word = re.compile(r"\b%s\b" % re.escape(name))
    other = {p.file for p in K.facts()["byreal"].get(K.real(name), ()) if p.file.startswith("include/") and p.file != h}
    tests = [(f, read(f)) for f in src if word.search(read(f)) or other & K.closure(f)]
    tests += [(w, t) for w, t, hs in kept() if h in hs and word.search(t)]
    tests = [(h, '#include "%s"\n' % rel(head))] + tests[:MOST]
    def one(t):
        new = set(clang(t[1], (h, new_text))) - set(clang(t[1]))
        return (t[0], sorted(new)[0]) if new else None
    with concurrent.futures.ThreadPoolExecutor(JOBS) as ex:
        bad = [b for b in ex.map(one, tests) if b]
    return [b[0] for b in bad], len(src), len(rows), bad[0][1] if bad else ""

def short(fs):
    return " ".join(Path(f).name if "/" in f else f for f in fs[:4]) + (" .." if len(fs) > 4 else "")

def as_(p, name):
    return "%s %s(%s)" % (p.ret, name, ", ".join(p.params) or "void")

def retype(head, name, spellings):
    """(line, verdict kind, note) of the first of the spellings that keeps every includer compiling"""
    h = "include/" + rel(head); first = None
    for p in spellings:
        new = replaced(read(h), name, p)
        if new is None:
            continue
        bad, n, k, err = breaks(rel(head), name, new)
        if not bad:
            return "retype in %s to %s (tried: its %d sources and %d kept drafts still compile)" % (rel(head), as_(p, name), n, k), "FIX", "retype %s" % name
        first = first or (p, bad, n, k, err)
    if not first:
        return "the line of %s in %s was not found: retype by hand, %d sources include it" % (name, rel(head), len(includers(rel(head))[0])), "FIX", "retype %s" % name
    p, bad, n, k, err = first; drafts = [f for f in bad if left(f)]
    return ("DO NOT RETYPE %s in %s: %s breaks %d (of %d sources + %d kept drafts): %s (%s)%s" % (name, rel(head), as_(p, name), len(bad), n, k, short(bad), err[:90],
            "; %s is an untidied draft: touching it is refused" % short(drafts) if drafts else "")), "BLOCKED", "%s cannot be retyped, breaks %d" % (name, len(bad))

@functools.lru_cache(None)
def markers():
    """{where: (source, symbol)} of the functions src/ defines"""
    out = {}
    for f in K.facts()["incs"]:
        if f.startswith("src/"):
            for w, s in re.findall(r"^//! (\S+) (\S+)", read(f), re.M):
                try:
                    out[match.canon_where(w)] = (f, s)
                except Exception:
                    pass
    return out

def defined(name):
    k = K.real(name)
    if not isinstance(k, tuple):
        return None
    return markers().get(match.canon_where("0x%08X" % k[1] if k[0] in ("code.bin", "main", None) else "%s:0x%08X" % (k[0], k[1])))

def header_file(name):
    """the header of a callee or stub that exists already, whatever it declares"""
    f = "include/" + own_header(name)
    if (R / f).exists():
        return f[8:]
    hs = sorted(p.file for p in K.facts()["byreal"].get(K.real(name), ()) if p.file.startswith("include/"))
    return hs[0][8:] if hs else None

def new_or_add(name):
    h = header_file(name)
    return "ADD to the existing include/%s (edit it, never overwrite)" % h if h else "new include/" + own_header(name)

def wanted(c, name):
    """the types the draft itself declares a callee with"""
    for _, p in K.decls(c["text"], c.get("path", "draft.cpp")):
        if p.name == name:
            return p

def differs(want, head):
    """the draft (or another declaration) says more than the header: a pointer where it has an integer, a class result where it has a byte
    pointer. A draft with an integer where the header has a pointer says less, and is never a reason to retype"""
    if not want or len(want.params) != len(head.params):
        return False
    pairs = [(K.cat(a), K.cat(b)) for a, b in zip((want.ret, *want.params), (head.ret, *head.params))]
    if any(a == "i" and b in ("p", "g") for a, b in pairs):
        return False
    return any(b == "i" and a in ("p", "g") for a, b in pairs) or K.cat(want.ret) == "p" and K.cat(head.ret) == "g"

def meant(p):
    """types somebody chose: no pointer to a number or byte, which is how m2c says it does not know"""
    return all(t[:-1].replace("const ", "").strip() == "void" or t[:-1].replace("const ", "").strip("* ") not in K.SCALAR for t in (p.ret, *p.params) if t.endswith("*"))

def callee(name, n, c, notes, heads):
    """[lines] on one callee; n: the most arguments the draft passes; notes: (kind, text) for the verdict; heads: headers to include"""
    name = K.plain(name); f = K.facts(); got = K.choices(name); dr = K.derefs(K.real(name)); game = "game reads memory at argument " + ", ".join(map(str, sorted(dr))) if dr else ""
    if K.is_alloc(name):
        return ["  %s: the game's operator new -> write new (heap) Class, #include \"HeapNew.h\"" % name]
    if K.real(name) in K.RTDIV:
        return ["  %s: the compiler's divide -> write / and %%" % name]
    d = defined(name); extra = []
    ct = re.match(r"_ZN(\d+)(\w+?)C[123]E", name)
    if ct and ct[2][int(ct[1]):] == "":
        h = O.header_of(ct[2]); notes.append(("FIX", "declare the constructor of %s" % ct[2]))
        return ["  %s: the constructor of %s: declare it in that class%s and write new (p) %s(..), no prototype" % (name, ct[2], ' (include/%s)' % h.relative_to(R / "include") if h else " (new header)", ct[2])]
    if d and re.match(r"_ZN.*C[123]E", d[1]):
        extra.append("      it is a constructor (%s in %s): declare it in the class and write new (p) Class(..), no prototype" % (d[1], d[0]))
    untidy = ["      its definition %s is an untidied draft: leave that file alone (touching it is refused)" % d[0]] if d and left(d[0]) else []
    if not got:
        seen = collections.Counter((p.ret, p.params) for p in f["local"].get(name, ()))
        told = "; landed callers write " + " | ".join("%s (%s) x%d" % (r, ", ".join(ps) or "void", k) for (r, ps), k in seen.most_common(2)) if seen else ""
        h = header_file(name)
        notes.append(("FIX", ("add %s to %s" % (name, h)) if h else "new header for %s" % name))
        return ["  %s: no shared prototype, %d arguments passed%s%s -> %s" % (name, n, told, "; " + game if game else "", new_or_add(name))] + extra + untidy
    q, u, why, bad = got[0]; here = [g for g in got if g[0].name == name and g[0].file.startswith("include/")]
    use = next((g for g in here if not g[3] or bad), None); head = None
    if use:         # the declaration that can be included as it is; what the function really takes, when that says more
        real = "" if (use[0].ret, use[0].params) == (q.ret, q.params) else "; its real types: %s, %s" % (K.spell(q), q.file)
        head, u, why, bad = use; q = head; why += real
    first = "  %s: USE %s" % (name, K.spell(q))
    if head:
        first += '  #include "%s" (%d users; %s)' % (rel(head.file), u, why); heads.append(rel(head.file))
    else:
        first += "  types of %s (%s); no header has them under this name" % (q.file, why)
    first += oneline(name)
    out = [first + ("; " + game if game and any(K.cat(t) == "i" for t in q.params) else "")]
    if head:    # the draft, or the game, wants an address where the header has an integer
        cand = []; want = wanted(c, name)
        if bad:
            cand = [g[0] for g in got if g[0] is not head and not g[3] and differs(g[0], head)][:2]
            if not cand and not differs(want, head):
                notes.append(("BLOCKED", "%s passes an address as an integer, no typed declaration exists" % name))
        if differs(want, head) and meant(want):
            cand.append(want)
        if cand:
            line, kind, note = retype(head.file, name, cand); out.append("      " + line)
            notes.append((kind, note))
    else:
        h = next((g for g in got if g[0].file.startswith("include/")), None)
        if h:
            line, kind, note = retype(h[0].file, h[0].name, [q]); out.append("      " + line); notes.append((kind, note))
        else:
            notes.append(("FIX", "declare %s in %s" % (name, header_file(name) or "a new header")))
            out += ["      -> " + new_or_add(name)] + untidy
    others = [g for g in got if g[0] is not got[0][0] and g[0] is not q]
    if others:
        out.append("      not: " + " | ".join("%s (%s) %s, %d users" % (p.ret, ", ".join(p.params) or "void", rel(p.file), k) for p, k, _, _ in others[:3]) + (" | %d more" % (len(others) - 3) if len(others) > 3 else ""))
    return out + extra

def arg_class(c, ps):
    """{index: class} landcheck requires of the pointer parameters: the same source as its rule (Fun.owned)"""
    if not K.SUB.match(c["sym"]):       # a member function: the game passes its object first
        m = re.match(r"_ZN(\d+)(\w+)", c["sym"]); q = re.match(r"(\w+)::", c["sym"]); k = m[2][:int(m[1])] if m else q and q[1]
        return {0: k} if k and ps and O.header_of(k) is not None else {}
    def others(name):
        got = [p for p in K.facts()["protos"].get(name, ()) if p.file != c.get("path")]
        return [t[:-1] + " *" if K.cat(t) == "p" else t for t in got[0].params] if got else None
    got = {**O.owners(c["sym"], c["text"], ps, None), **O.owners(c["sym"], c["text"], ps, others)}      # a tie with a callee's class drops the table's
    return {i: k for i, k in got.items() if not K.PERFUNC.match(k) and O.header_of(k) is not None}

def classes(c, params, calls, notes, heads, want):
    """[lines] on the class of the arguments, and where the tree has a second class for the same object"""
    names = [re.sub(r"\[.*", "", p).split()[-1].lstrip("*") for p in params or ()]
    own = [x[0] for x in K.choices(c["sym"]) if x[0].file.startswith("include/")]; out = []
    for i, k in sorted(want.items()):
        h = str(O.header_of(k).relative_to(R / "include")); heads.append(h); out.append('  argument %d: class %s (landcheck requires it) #include "%s"' % (i, k, h))
        said = {}
        for p in own:
            t = p.params[i] if i < len(p.params) else ""
            if K.cat(t) == "p":
                said.setdefault(t[:-1].strip(), rel(p.file))
        for name, args in calls.items():
            g = K.choices(name)
            for a in args:
                for j, x in enumerate(a):
                    if i < len(names) and g and j < len(g[0][0].params) and re.sub(r"^\s*(?:\([^()]*\)\s*)*", "", x).strip() in (names[i], "this" if not K.SUB.match(c["sym"]) else names[i]) and K.cat(g[0][0].params[j]) == "p":
                        said.setdefault(g[0][0].params[j][:-1].strip(), "%s in %s" % (name, rel(g[0][0].file)))
        for o, where in said.items():
            o = re.sub(r"^(?:const |struct |class )+", "", o)
            if o == k or o in K.SCALAR or K.PERFUNC.match(o) or O.header_of(o) is None or K.related(o + "*", k + "*") or K.shared(k, o) or K.shared(o, k):
                continue
            a, b = K.known_users(k), K.known_users(o)
            out.append("      TWO CLASSES for this object: %s (%d sources) and %s (%s, %d sources); landed files use %s" % (k, a, o, where, b, k if a >= b else o))
            notes.append(("BLOCKED" if a and b else "FIX", "argument %d is both %s and %s" % (i, k, o)))
    return out

def clashes(heads, notes):
    """g6t6749: the headers the sheet recommends, compiled together once; the one that clashes is named"""
    heads = list(dict.fromkeys(heads))
    def errors(hs):
        return clang("".join('#include "%s"\n' % h for h in hs))
    if len(heads) < 2 or not errors(heads):
        return []
    good, out = [], []
    for h in heads:
        err = errors(good + [h])
        if not err:
            good.append(h); continue
        other = next((g for g in good if errors([g, h])), None)
        out.append("  CLASH: %s %s (%s): include %s, not this one" % (h, "cannot follow " + other if other else "does not compile after the others", err[0][:120], other or "the others"))
        notes.append(("FIX", "headers clash: %s / %s" % (other or "-", h)))
    return out[:4]

def refusal(c, ref, notes):
    """[lines] on what record.py, landcheck or the gate said last time"""
    r = ref.get(c["where"], ["", "", ""]); why = r[1]; log = r[2]; out = []
    if why == "gate":
        rows = {match.canon_where(w) for w in re.findall(r"new row (\S+) ", log)}
        if rows and c["where"] not in rows:
            out.append("  the gate dropped it in a batch because of %s, not this row: offer it alone" % " ".join(sorted(rows)))
    if why == "honesty" and "switches function definitions" in log:
        notes.append(("BLOCKED", "a shared header needs one definition way, INLINE_DTOR macro"))
        out.append("  " + log[:200])
    if "softfp" in why:
        import softfp_scout
        try:
            w, ev = softfp_scout._evidence(c["sym"])
        except Exception:
            w, ev = None, None
        if ev:
            notes.append(("FIX", "add //softfp-evidence")); out.append("  write above the definition: //softfp-evidence: %s (%s)" % (w.split(":")[-1], ev))
        else:
            notes.append(("BLOCKED", "__softfp and no caller that shows it"))
    if "int_to_ptr" in why:
        hs = [h for h in re.findall(r'^#include "([^"]+)"', c["text"], re.M) if "uintptr_t" in read("include/" + h)]
        notes.append(("BLOCKED", "%s aligns through uintptr_t casts" % hs[0]) if hs else ("FIX", "no casts between integer and pointer"))
    return out

def globals_(code, t, notes, heads):
    """[lines] on the data_ objects the draft names; an integer one is tried as a pointer"""
    out = []
    for d in list(dict.fromkeys(re.findall(r"\bdata_\w+", code)))[:5]:
        v = K.facts()["data"].get(d)
        if not v:
            continue
        v = sorted(v, key=lambda x: x[1].rstrip("*") in K.SCALAR); h, ty = v[0]; heads.append(rel(h))
        users = [f for f in K.facts()["incs"] if f.startswith("src/") and re.search(r"\b%s\b" % d, read(f))]
        line = 'global %s: %s #include "%s" (%d sources use it)' % (d, ty, rel(h), len(users))
        other = [(y, x) for x, y in v[1:] if y != ty]
        if other:
            line += "; also " + ", ".join("%s in %s" % (y, rel(x)) for y, x in other[:2]) + ": include only the first"
        mine = next((K.norm(m[1]) for m in K.DATA.finditer(t) if m[2] == d), None) or next((x for x in re.findall(r'^extern[ \t]+(?:"C"[ \t]+)?([\w:]+[ \t*]*?)[ \t]*\b%s[ \t]*;' % d, t, re.M)), None)
        if ty in K.INTS and users:
            new, k = re.subn(r'^extern[ \t]+(?:"C"[ \t]+)?[\w ]+?[ \t]*\b%s\b' % d, 'class LandsheetProbe;\nextern LandsheetProbe *%s' % d, read(h), count=1, flags=re.M)
            bad = breaks(rel(h), d, new)[0] if k else []
            if bad:
                line += "; do not retype: a pointer type breaks %d (%s)" % (len(bad), short(bad))
                if re.search(r"M2C_FIELD\(\s*%s\b|\*\s*\)\s*%s\b" % (d, d), t) or mine and mine.strip() not in K.SCALAR:
                    notes.append(("BLOCKED", "%s must stay %s but the draft reads through it" % (d, ty)))
        out.append(line)
    return out

def own_proto(c, own, notes):
    """[lines] on the draft's own prototype: a header line it disagrees with is tried against every includer"""
    out = ["own prototype: " + " | ".join("%s  %s" % (K.spell(p), rel(p.file)) for p, _, _, _ in own[:3])]
    head = own[0][0]; want = wanted(c, c["sym"])
    if len({(p.ret, p.params) for p, _, _, _ in own}) > 1:
        out.append("  these disagree: include only %s" % rel(head.file))
    less = want and len(want.params) == len(head.params) and any(K.cat(a) == "i" and K.cat(b) in "pg" for a, b in zip((want.ret, *want.params), (head.ret, *head.params)))
    if want and (want.ret, want.params) != (head.ret, head.params) and (less or not meant(want)):
        out.append("  the draft defines %s: a guess, write the header's types" % K.spell(want))
    elif want and (want.ret, want.params) != (head.ret, head.params):
        line, kind, note = retype(head.file, head.name, [want])
        out.append("  the draft defines %s; %s" % (K.spell(want), line))
        notes.append((kind, note + (", or keep the header's types" if kind == "BLOCKED" else "")))
    return out

def page(c, most, ref, log):
    import rawform, landlint_proto as LP
    text = landready.tidy(c["text"]); why = [x for x in ref.get(c["where"], ["", "", ""])[1:2] if x]; notes = []; heads = []
    code = re.sub(r"/\*.*?\*/|//[^\n]*|^#[^\n]*|^extern [^{\n]*;", "", text, flags=re.S | re.M); n = collections.OrderedDict(); calls = {}
    for m in re.finditer(r"(?<![\w>.])(sub_\w+|_Z\w+)\s*\(", code):
        if m[1] != c["sym"] and m[1] not in n:
            calls[K.plain(m[1])] = LP.calls(code, m[1]); n[m[1]] = max((len(a) for a in calls[K.plain(m[1])]), default=0)
    try:
        t = L.norm_defs(rawform.to_m2c(text)[0])
    except Exception:
        t = text
    objs = []; args = None; want = None
    for m in L.FDEF.finditer(t):
        e = L.close_brace(t, m.end() - 1)
        ps = [p.strip() for p in L.split_top(m[3])] if m[3].strip() not in ("", "void") else []
        if m[2] == c["sym"] or args is None:
            args = ps
        if e > 0 and "M2C_FIELD(" in t[m.end():e]:
            r = Reads(m[2], ps, t[m.end():e])
            if m[2] == c["sym"]:
                want = arg_class(c, r.names); r.own = {**r.own, **want}
            objs += r.lines(notes=notes, heads=heads)
    own = [x for x in K.choices(c["sym"]) if x[0].file.startswith("include/")]
    if want is None:
        want = arg_class(c, [re.sub(r"\[.*", "", p).split()[-1].lstrip("*") for p in args or ()])
    lines = classes(c, args, calls, notes, heads, want)
    lines += refusal(c, ref, notes)
    if own:
        lines += own_proto(c, own, notes); heads.append(rel(own[0][0].file))
    if n:
        lines.append("callees:")
        for k, a in n.items():
            lines += callee(k, a, c, notes, heads)
    if objs:
        lines += ["objects read by raw offset:"] + objs
    lines += raw_left(text, why, objs, notes)
    lines += shared(c)
    lines += globals_(code, t, notes, heads)
    lines += clashes(heads, notes)
    bad = list(dict.fromkeys(x for k, x in notes if k == "BLOCKED")); fix = list(dict.fromkeys(x for k, x in notes if k == "FIX"))
    verdict = "BLOCKED (%s)" % "; ".join(bad[:2]) if bad else "FIX (%s)" % ("; ".join(fix[:3]) + (" +%d" % (len(fix) - 3) if len(fix) > 3 else "")) if fix else "READY"
    verdict = " ".join(verdict.split())
    head = ["%s == %s %s | refused: %s" % (verdict[:220], c["where"], c["sym"], " ".join(why) or "not tried yet")]
    if log:
        head.append("  first error: " + log)
    tail = draft(c)
    room = LIMIT - len(head) - len(tail) - len(lines)
    code_lines = ["  | " + l for l in packed(text, most=max(3, min(most, room - 1)))]
    free = max(0, LIMIT - len(head) - len(tail) - len(code_lines))
    if len(lines) > free:
        lines = lines[:free - 1] + ["  ... %d more lines of notes" % (len(lines) - free + 1)]
    return [l[:430] for l in head + lines + code_lines + tail][:LIMIT]

def safe(c, most, ref, err=""):
    """(lines, seconds)"""
    t = time.time()
    try:
        ls = page(c, most, ref, err)
    except Exception as e:
        ls = ["FIX (sheet failed: %r) == %s %s" % (e, c["where"], c["sym"])]
    return ls, time.time() - t

WORK = None
def timed(i):
    todo, most, ref = WORK
    return safe(todo[i], most, ref)

RAW = re.compile(r"\bM2C_FIELD\(|(?:reinterpret_cast<\s*(?:const\s+)?(?:u8|s8|char) \*\s*>\s*\([^()]*(?:\([^()]*\))?[^()]*\)|\(\s*(?:u8|s8|char)\s*\*\s*\)\s*\w+)\s*\+")

def raw_left(t, why, objs, notes):
    """[lines] on raw reads the objects list does not cover: casts of byte pointers, reads inside a helper"""
    code = re.sub(r"^\s*#[^\n]*", "", re.sub(r"/\*.*?\*/|//[^\n]*", "", t, flags=re.S), flags=re.M)
    hits = [" ".join(code[m.start():m.start() + 70].split()) for m in RAW.finditer(code)]
    if objs or not hits and not any("offset" in w or "raw access" in w for w in why):
        return []
    notes.append(("FIX", "raw offsets: give the object a class"))
    return ["raw reads with no class named above: " + " | ".join(hits[:3])] if hits else []

def shared(c):
    """g6t6746: a struct this draft and other kept drafts both use: changing a member type breaks them"""
    mine = [h for h in re.findall(r'^#include "([^"]+)"', c["text"], re.M) if re.search(r"/(Unk_)?\w*(struct|Obj|Arc|Work)\w*\.h$|^Unk_\w*(struct|Obj)\w*\.h$", h)]
    out = []
    for h in mine[:4]:
        src, rows = includers(h); rows = [w for w in rows if w != c["where"]]
        if rows:
            out.append("  %s is shared with %d kept drafts (%s): a changed member type breaks them, add members only" % (h, len(rows), " ".join(rows[:3])))
    return out[:2]

def scoped():
    """where of the functions in scope"""
    rows = (l.split("\t") for l in (R / "config" / "scope.tsv").read_text().split("\n")[1:] if l)
    return {match.canon_where(r[0]) for r in rows if r[5] in ("game", "lib-nw")}

def main(argv):
    global JOBS
    most = 14; state = None; every = "--all" in argv
    for flag in ("--lines", "--jobs", "--state", "--list"):
        if flag in argv:
            i = argv.index(flag); v = argv[i + 1]; del argv[i:i + 2]
            if flag == "--lines":
                most = int(v)
            elif flag == "--jobs":
                JOBS = int(v)
            elif flag == "--state":
                state = v
            else:
                argv += Path(v).read_text().split()
    if not argv:
        print(__doc__); return 2
    import landlint
    t = time.time(); by = {c["where"]: c for c in landlint.candidates()}; ref = landready.refused(); n = 0; todo = []
    if every:
        argv = sorted(set(by) & scoped())
    if not state:
        print(RULES)
    import rowid
    for w in argv:
        found, many = rowid.resolve(w, by)      # g6t7613: a bare address that one module row has
        c = by.get(match.canon_where(found))
        if c:
            todo.append(c)
        elif many:
            print("== %s: in several modules, name one: %s" % (w, " ".join(many)))
        else:
            print("== %s: no kept matching draft (already in src, or not a match)" % w)
    import protofit
    logs = {} if state else protofit.compile64({c["where"]: landready.tidy(c["text"]) for c in todo if "host64" in " ".join(ref.get(c["where"], ["", "", ""])[1:])})
    rows = []; count = collections.Counter(); pages = {}
    if state:       # verdicts only: one process per function, one compile at a time in each
        import multiprocessing
        K.facts(); kept(); markers()
        global WORK
        WORK = (todo, most, ref); workers, JOBS = JOBS, 1
        with multiprocessing.get_context("fork").Pool(workers) as pool:
            pages = dict(zip((c["where"] for c in todo), pool.map(timed, range(len(todo)), chunksize=4)))
    for c in todo:
        err = next((re.sub(r"^\S*?:(\d+):\d+: ", r"line \1: ", l)[:200] for l in logs.get(c["where"], "").split("\n") if "error:" in l or "warning:" in l), "")
        ls, took = pages[c["where"]] if state else safe(c, most, ref, err)
        n += len(ls); count[ls[0].split()[0]] += 1
        if state:
            rows.append("%s\t%s\t%.1f\t%s\n" % (c["where"], ls[0].split()[0], took, ls[0].split(" == ")[0]))
        else:
            print("\n".join(ls))
    if state:
        Path(state).write_text("".join(rows))
    print("landsheet: %d functions, %d lines, %.1f s, %s" % (len(todo), n, time.time() - t, " ".join("%s %d" % x for x in sorted(count.items()))))
    return 0

if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
