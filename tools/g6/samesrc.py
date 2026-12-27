#!/usr/bin/env python3
"""samesrc.py (g6t7755): typed functions in src/ whose code is the game's with other registers or order (). NOT matches.

  //~ WHERE SYMBOL        the marker of such a function; "//!" stays the marker of a match and no reader of "//!" sees this one

  samesrc.py list                 the functions in src/: where, symbol, source
  samesrc.py count                SAMESRC rows bytes (a number of its own, part of no other)
  samesrc.py prove [SOURCE...]    prove those of the sources (default: all) on both games; exit 1 when one is not proved

The gate (faults()) refuses such a function when regequal.py (strict, level 1 or 2) does not prove it on BOTH games, when its source
still has raw accesses, placeholder types, unnamed classes or untyped callees (needs()), when it is also a match or marked twice,
and when one of the base is neither here nor a match any more. record.py turns the marker into "//!" once the function matches.
bestof.py asks proved() for its keep rule on kept drafts."""
import collections
import json
import math
import os
import re
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
VERSIONS = ("as-rev2", "or-rev2")
PROVED = ("1", "2")
LINE = re.compile(r"^[ \t]*(?://|/\*)~[ \t]*(.*?)[ \t]*$", re.M)
ROW = re.compile(r"((?:[A-Za-z]\w*:)?0x[0-9A-Fa-f]{8}) ([A-Za-z_]\w*)")
ANY = re.compile(r"^//[!~] ", re.M)
RAW = re.compile(r"\bM2C_FIELD\(|\*\s*\((?:const |volatile |unsigned |struct )*\w+ ?\*+\)\s*(?:&\w+(?!\w*(?:->|\.))|\()|\bM2C_bitcast<|"
                 r"(?<!\*)(?<!\* )\((?:const |volatile |unsigned |signed |struct )*\w+ ?\*+\)\s*\((?:\([^()]*\)\s*)?&?\w+(?:(?:->|\.)\w+)* [+-] ")
PLACEHOLDER = re.compile(r"\b(?:undefined\d?|M2C_UNK\w*|UNK_TYPE|code \*)")
UNNAMED = re.compile(r"\bUnk_\w+")       # a name still to find (unnamed()): a matched function may use such a class, so it is no fault
# g6t7984: a member nothing is known of. A class of such members only, or a per-function "class" of word or byte blocks, is a placeholder
STRETCH = re.compile(r"(?:m_)?_?(?:unk|pad|gap|unused|reserved|dummy|fill|filler)(?![a-z])\w*")
BLOCK = re.compile(r"(?:(?:un)?signed )?(?:char|short|int|long|long long)\s*((?:\[\d+\])+)")
BLOCK_LENGTH = 8        # a number array of this length or more says nothing of a class that has no name either
PROTO = re.compile(r'^(?:extern "C" )?[\w \t]+?[ \t*&]+(\w+)\(([^;{}\n]*)\);', re.M)
ALIAS = re.compile(r"(?:^|(?<=;))[ \t]*typedef [^;{}\n]*\b(?:undefined\d?|M2C_UNK\w*|UNK_TYPE)[ \t]*(?=;)", re.M)


DEFINITION = re.compile(r"\b(?:struct|union|class)\b[^;{}()=<>]*\{")            # landcheck.STRUCT, also unnamed and indented ones
UNK = re.compile(r"\bUNK_\w+|\b(?:unk|_?pad)\w*\s*\[")
BYTES = {"char", "signed char", "unsigned char", "void", "bool"}
SCALARS = {"short", "unsigned short", "int", "unsigned int", "unsigned", "signed", "long", "unsigned long", "long long", "unsigned long long",
           "float", "double", "long double", "wchar_t", "char16_t", "char32_t", "__int128", "unsigned __int128", "half", "__fp16"}
INTEGERS = SCALARS - {"float", "double", "long double", "half", "__fp16"}
COPIES = re.compile(r"(?:__builtin_|__aeabi_|__rt_)?mem(?:cpy|move)[48]?")
FUNCTIONS = ("FunctionDecl", "CXXMethodDecl", "CXXConstructorDecl", "CXXDestructorDecl", "CXXConversionDecl", "FunctionTemplateDecl")
PUNS = ("BitCast", "LValueBitCast", "IntegralToPointer", "PointerToIntegral", "ReinterpretMemberPointer", "Dependent")
SOURCE_ERROR = re.compile(r"unknown type name|undeclared identifier|unknown class name|file not found")       # armcc refuses these too: the proof says so
TIMEOUT = 120
STEPS = 200     # texts one type may pass through while its typedefs are followed
PROOF_TIMEOUT = 1800
# names that stand for nothing: an address as a symbol, a function declared as data
FAKE = re.compile(r"\b(?:abs_[0-9A-Fa-f]{8}|wrong_symbol\w*)\b")
CODE_AS_DATA = re.compile(r'^extern\s+(?!"C")(?:const\s+)?[\w \t*]+?\b(sub_\w+)\s*(?:\[\w*\])*\s*;', re.M)
DATA_DECL = re.compile(r'^extern\s+(?:"C"\s+)?(?:const\s+)?(?:void\s*\*|(?:unsigned\s+|signed\s+)?(?:char|short|int|long|float|double|[usf](?:8|16|32|64)|undefined\d?))[ \t*]*'
                       r'\b(data_\w+)\s*((?:\[\w*\])*)\s*;', re.M)


class ToolError(RuntimeError):
    """a tool could not answer: never a "no", always a refusal"""


def data_offsets(body, aliases=()):
    """raw offsets into a global of a builtin type: data_X[n / 4], a constant index of 4 or more, a pointer to a scalar data_X indexed.
    aliases: the text's own names of integer types"""
    n = 0
    for name, dims in DATA_DECL.findall(body):
        for index in re.findall(r"\b%s\s*\[([^\]]*)\]" % name, DATA_DECL.sub("", body)):
            index = index.strip()
            number = re.fullmatch(r"(0[xX][0-9A-Fa-f]+|\d+)[uUlL]*", index)
            n += bool(number and int(number[1], 0) >= 4 or re.fullmatch(r"(?:0[xX])?[0-9A-Fa-f]+\s*/\s*\d+", index))
        if not dims:
            for p in re.findall(r"\b(\w+)\s*=\s*&\s*%s\b" % name, body):
                n += len(re.findall(r"\b%s\s*\[|\b%s\s*\+\s*[\w(]" % (p, p), body)) > 0
    # a drafter's integer parameter with a hex offset added: an address held in an integer
    for p in set(re.findall(r"\b(?:%s)\s+((?:param_|arg)\d+)\b" % "|".join(["int", "uint", "s32", "u32", "undefined4", "long", "ulong", *map(re.escape, aliases)]), body)):
        n += len(re.findall(r"\b%s\s*[+-]\s*0x" % p, body))
    return n




def _number(n):
    """the value of a constant operand, or None"""
    import landcheck
    n = landcheck.peel(n, landcheck.SOFT | landcheck.HARD)
    if n.get("kind") == "UnaryOperator" and n.get("opcode") == "-":
        v = _number(landcheck.kids(n)[0])
        return None if v is None else -v
    if n.get("kind") == "BinaryOperator" and n.get("opcode") in ("*", "/", "+", "-", "<<"):
        a, b = map(_number, landcheck.kids(n))
        if a is None or b is None or n["opcode"] == "/" and not b:
            return None
        return {"*": a * b, "/": a // (b or 1), "+": a + b, "-": a - b, "<<": a << max(b, 0) if n["opcode"] == "<<" else 0}[n["opcode"]]
    return int(n["value"]) if n.get("kind") == "IntegerLiteral" else None


def _qual(n):
    t = n.get("type", {})
    return t.get("desugaredQualType") or t.get("qualType", "")


class _Unit:
    """what a whole tree says about its names: typedefs and aliases, classes, enums, variables that only ever hold one constant"""

    def __init__(self, tree):
        import landcheck
        self.alias, self.records, self.enums = collections.defaultdict(set), set(), set()
        self.consts, self.meanings, stored, spoiled = {}, {}, collections.defaultdict(list), set()
        self.defs = collections.defaultdict(list)       # class name -> its definitions
        for n in landcheck.walk(tree):
            k, name, ks = n.get("kind"), n.get("name"), landcheck.kids(n)
            if k in ("CXXRecordDecl", "RecordDecl", "ClassTemplateSpecializationDecl") and name and n.get("completeDefinition"):
                self.defs[name].append(n)
            if k in ("TypedefDecl", "TypeAliasDecl") and name:
                self.alias[name].add(n.get("type", {}).get("qualType", ""))
            elif k in ("CXXRecordDecl", "RecordDecl", "ClassTemplateDecl", "ClassTemplateSpecializationDecl") and name:
                self.records.add(name)
            elif k == "EnumDecl":
                self.enums.add(name)
                last = -1
                for c in ks:
                    if c.get("kind") == "EnumConstantDecl":
                        v = next((x["value"] for x in landcheck.walk(c) if x.get("kind") == "ConstantExpr" and "value" in x), None)
                        last = last + 1 if v is None else int({"true": 1, "false": 0}.get(v, v))
                        self.consts[c["id"]] = last
            elif k == "VarDecl" and ks:
                stored[n["id"]].append(ks[-1])
            elif k in ("BinaryOperator", "CompoundAssignOperator") and n.get("opcode", "").endswith("=") and n["opcode"] not in ("==", "!=", "<=", ">="):
                d = landcheck.peel(ks[0]).get("referencedDecl", {}).get("id")
                if n["opcode"] == "=":
                    stored[d].append(ks[1])
                else:
                    spoiled.add(d)
            elif k == "UnaryOperator" and n.get("opcode") in ("++", "--", "&"):
                spoiled.add(landcheck.peel(ks[0]).get("referencedDecl", {}).get("id"))
        for _ in (0, 1):        # a constant may be made of another
            for d, values in stored.items():
                got = [self.number(v) for v in values]
                if d not in spoiled and None not in got:
                    self.consts[d] = max(got, key=abs)

    def resolve(self, q):
        """every meaning of a type's text with the typedefs and aliases followed to the end. A name is followed once on a path (one
        that stands for itself stays and counts as unknown), and more than STEPS texts raise: no answer, so a refusal"""
        if q in self.meanings:
            return self.meanings[q]
        out, todo, seen = set(), [(q, frozenset())], set()
        while todo:
            text, used = todo.pop()
            if (text, used) in seen:
                continue
            seen.add((text, used))
            if len(seen) > STEPS or len(text) > 10 * STEPS:
                raise ToolError("samesrc: the type %s has too many meanings" % q[:80])
            for m in re.finditer(r"(?<![\w:])(?:\w+(?:<[^<>]*>)?::)*(\w+)\b(?!::)", text):
                under = self.alias.get(m[1])
                if under and m[1] not in used and not re.search(r"\b(?:struct|class|union|enum)\s+$", text[:m.start()]):
                    todo += [(text[:m.start()] + u + text[m.end():], used | {m[1]}) for u in under]
                    break
            else:
                out.add(text)
        self.meanings[q] = out
        return out

    def kind(self, q):
        """what a pointer of the type q points at: "bytes", "scalars", "object" or "function"; None when q is no pointer.
        Several meanings or an unknown one: the strictest"""
        got = set()
        for s in self.resolve(q):
            s = " ".join(re.sub(r"\b(?:const|volatile|restrict|__restrict|_Nonnull|__unaligned)\b|__attribute__\(\([^()]*(?:\([^()]*\))?\)\)", " ", s).split())
            s = s.rstrip("& ")
            array = re.search(r"\(\*\)\s*(?:\[\d*\])+$", s)
            if array:
                s = s[:array.start()].strip() + " *"
            if re.search(r"\(\*+\)\s*\(", s):
                got.add("scalars" if "(**" in s else "function")
                continue
            if not s.endswith("*"):
                continue
            under = re.sub(r"(?:\s*\[\d*\])+$", "", s[:-1].strip())
            tag = re.match(r"(struct|class|union|enum)\s+", under)
            base = re.sub(r"<.*>", "", under[tag.end():] if tag else under).split("::")[-1].strip()
            if under.endswith("*") or "(*" in under:
                got.add("scalars")      # elements that are pointers: a table of them indexed by hand is a class
            elif under in BYTES or tag and tag[1] == "enum" or base in self.enums and base not in self.records:
                got.add("bytes")
            elif under in SCALARS:
                got.add("scalars")
            elif tag or base in self.records or under.startswith("("):
                got.add("object")
            else:
                got.add("bytes")
        return next((k for k in ("bytes", "scalars", "object", "function") if k in got), None)

    def terms(self, n):
        """(sum of the constants, has a variable part, largest constant factor) of an offset"""
        import landcheck
        v = self.number(n)
        if v is not None:
            return v, False, 1
        n = landcheck.peel(n, landcheck.SOFT | landcheck.HARD)
        k, op, ks = n.get("kind"), n.get("opcode"), landcheck.kids(n)
        if k == "BinaryOperator" and op in ("+", "-"):
            a, b = map(self.terms, ks)
            return a[0] + (b[0] if op == "+" else -b[0]), a[1] or b[1], max(a[2], b[2])
        if k == "BinaryOperator" and op in ("*", "<<"):
            x, y = self.number(ks[0]), self.number(ks[1])
            if y is not None or x is not None and op == "*":
                f = y if y is not None else x
                f = 1 << min(max(f, 0), 30) if op == "<<" else f
                a = self.terms(ks[0] if y is not None else ks[1])
                return a[0] * f, a[1], max(a[2] * abs(f), 1)
        if k == "ConditionalOperator":
            a, b = map(self.terms, ks[1:])
            return max(a[0], b[0], key=abs), True, max(a[2], b[2])
        if k == "BinaryOperator" and op == ",":
            return self.terms(ks[1])
        return 0, True, 1

    def number(self, n):
        """the value of a constant operand, or None"""
        import landcheck
        n = landcheck.peel(n, landcheck.SOFT | landcheck.HARD)
        k, ks = n.get("kind"), landcheck.kids(n)
        if k == "UnaryOperator" and n.get("opcode") in ("-", "+", "~"):
            v = self.number(ks[0])
            return None if v is None else {"-": -v, "+": v, "~": ~v}[n["opcode"]]
        if k == "BinaryOperator" and n.get("opcode") in ("*", "/", "+", "-", "<<"):
            a, b = map(self.number, ks)
            if a is None or b is None or n["opcode"] == "/" and not b:
                return None
            return {"*": lambda: a * b, "/": lambda: a // b, "+": lambda: a + b, "-": lambda: a - b, "<<": lambda: a << min(max(b, 0), 30)}[n["opcode"]]()
        if k == "DeclRefExpr":
            return self.consts.get(n.get("referencedDecl", {}).get("id"))
        if k == "UnaryExprOrTypeTraitExpr":
            return 16       # sizeof as an offset on a byte or number pointer is a hand-made layout
        if k == "CharacterLiteral":
            return int(n["value"])
        return int(n["value"]) if k == "IntegerLiteral" else None


def _offset(unit, pointee, terms, element):
    """is this offset on such a pointer an access by hand? element: a plain constant subscript (only 0 and 1 are free)"""
    total, variable, factor = terms
    if pointee == "bytes":
        # a variable step on a byte pointer (not a subscript: a string or buffer is read by index) is a hand-made address
        return total not in ((0, 1) if element and not variable else (0, 1, -1)) or factor > 1 or variable and not element
    return pointee == "scalars" and (abs(total) >= 4 or factor > 4)


def _tree_needs(unit, functions):
    """(raw, untyped callees) of the functions' trees: macros are expanded there, so nothing hides a cast or an offset"""
    import landcheck
    raw, calls = 0, set()
    for tree in functions:
        inner = set()       # the sum inside a longer sum is counted once, with the whole
        for n in landcheck.walk(tree):
            k, ks = n.get("kind", ""), landcheck.kids(n)
            # static_cast of the void * a call returns (an allocator, a work pointer) is how C++ types a class, not bytes or numbers
            typing = (k == "CXXStaticCastExpr" and ks and unit.resolve(_qual(ks[-1])) == {"void *"} and unit.kind(_qual(n)) == "object"
                      and landcheck.peel(ks[-1]).get("kind") == "CallExpr")
            if k in landcheck.HARD and n.get("castKind") in PUNS and not typing:
                raw += n.get("castKind") != "Dependent" or unit.kind(_qual(n)) is not None or "&" in n.get("type", {}).get("qualType", "")
            elif k == "OffsetOfExpr":
                raw += 1
            elif k == "ArraySubscriptExpr" and len(ks) == 2:
                base, other = ks if unit.kind(_qual(ks[0])) else ks[::-1]
                pointee = unit.kind(_qual(base))
                under, shift = landcheck.peel(base), (0, False, 1)
                while under.get("kind") == "BinaryOperator" and under.get("opcode") in ("+", "-"):
                    a, b = landcheck.kids(under)
                    p, o = (a, b) if unit.kind(_qual(a)) else (b, a)
                    t = unit.terms(o)
                    shift = (shift[0] + (t[0] if under["opcode"] == "+" else -t[0]), shift[1] or t[1], max(shift[2], t[2]))
                    inner.add(under.get("id"))
                    under = landcheck.peel(p)
                t = unit.terms(other)
                t = (t[0] + shift[0], t[1] or shift[1], max(t[2], shift[2]))
                if base.get("castKind") != "ArrayToPointerDecay":     # an element of a declared array is an access by type
                    raw += _offset(unit, pointee, t, True)
                elif under.get("referencedDecl", {}).get("name", "").startswith("data_"):
                    raw += pointee in ("bytes", "scalars") and abs(t[0]) >= 4
            elif k in ("BinaryOperator", "CompoundAssignOperator") and n.get("opcode") in ("+", "-", "+=", "-=") and len(ks) == 2 and n.get("id") not in inner:
                a, b = (unit.kind(_qual(x)) for x in ks)
                if bool(a) != bool(b):
                    t, base = unit.terms(ks[1] if a else ks[0]), ks[0] if a else ks[1]
                    under = landcheck.peel(base)
                    while under.get("kind") == "BinaryOperator" and under.get("opcode") in ("+", "-"):
                        x, y = landcheck.kids(under)
                        p, o = (x, y) if unit.kind(_qual(x)) else (y, x)
                        u = unit.terms(o)
                        t = (t[0] + (u[0] if under["opcode"] == "+" else -u[0]), t[1] or u[1], max(t[2], u[2]))
                        inner.add(under.get("id"))
                        under = landcheck.peel(p)
                    raw += _offset(unit, a or b, t, False)
            elif k == "CallExpr" and ks:
                f = landcheck.peel(ks[0]).get("referencedDecl", {})
                if "..." in f.get("type", {}).get("qualType", "") and f.get("name", "").startswith("sub_"):
                    calls.add(f["name"])
                if COPIES.fullmatch(f.get("name", "")) and len(ks) >= 3:     # a copy between two types is a pun
                    sides = []
                    for x in ks[1:3]:
                        q = _qual(landcheck.peel(x, landcheck.SOFT | landcheck.HARD))
                        q = re.sub(r"\[\d*\]$", " *", q)
                        sides.append({" ".join(re.sub(r"\b(?:const|volatile)\b", " ", r).replace("*", " * ").split()) for r in unit.resolve(q)})
                    raw += sides[0] != sides[1]
    return int(raw), calls


def _stretch(unit, field):
    """is this FieldDecl a filler? A pad by its name, or an unk block; a single unk_4 is a member the code proves, of unknown meaning"""
    name = field.get("name", "")
    return bool(STRETCH.fullmatch(name)) and (not re.match(r"(?:m_)?_?unk", name) or any("[" in s for s in unit.resolve(_qual(field))))


def _hollow(unit, name, seen=()):
    """is every definition of the class NAME nothing but unknown stretches, or (an Unk_ name) nothing but unknown stretches and long
    number arrays? A class with no data at all, with virtual methods of its own or with a base that says something is neither"""
    import landcheck

    def one(n):
        if any(c.get("virtual") for c in landcheck.kids(n)):
            return False
        data = False
        for b in n.get("bases", []):
            base = re.sub(r"<.*>", "", b.get("type", {}).get("qualType", "")).split("::")[-1].split()
            if not base or base[-1] in seen or base[-1] not in unit.defs:
                return False
            if any(landcheck.kids(x) and any(c.get("kind") == "FieldDecl" for c in landcheck.kids(x)) for x in unit.defs[base[-1]]):
                if not _hollow(unit, base[-1], (*seen, name)):
                    return False
                data = True
        for c in landcheck.kids(n):
            if c.get("kind") != "FieldDecl":
                continue
            data = True
            if _stretch(unit, c):
                continue
            if not UNNAMED.fullmatch(name):
                return False
            sizes = [BLOCK.fullmatch(s) for s in unit.resolve(_qual(c))]
            if not all(m and math.prod(map(int, re.findall(r"\d+", m[1]))) >= BLOCK_LENGTH for m in sizes):
                return False
        return data

    return bool(unit.defs.get(name)) and all(one(n) for n in unit.defs[name])


def _hollows(unit, functions, classes=()):
    """what the functions' trees use that stands for nothing: classes that are only unknown stretches, and unknown byte blocks of a
    class read as values (p->pad_10). classes: those the text defines a method of"""
    import landcheck
    texts, out = set(), set()
    for tree in functions:
        for n in landcheck.walk(tree):
            for t in (n.get("type"), n.get("argType"), n.get("referencedDecl", {}).get("type")):
                if t:
                    texts.update(x for x in (t.get("qualType"), t.get("desugaredQualType")) if x)
            if n.get("kind") == "MemberExpr" and STRETCH.fullmatch(n.get("name", "")) and "[" in _qual(n):
                out.add(n["name"])
    words, todo = set(), [w for t in texts for w in re.findall(r"\w+", t)]
    while todo:         # every name a type's text leads to (a walk over names: cannot blow up as resolve() can)
        w = todo.pop()
        if w not in words:
            words.add(w)
            todo += [x for a in unit.alias.get(w, ()) for x in re.findall(r"\w+", a)]
    return out | {w for w in words | set(classes) if w in unit.defs and _hollow(unit, w)}


def unnamed(text):
    """the Unk_ names the code of a text uses: classes (and members) whose name is still to find"""
    code = re.sub(r"//[^\n]*|/\*.*?\*/", "", text, flags=re.S)
    return sorted(set(UNNAMED.findall(re.sub(r"^#(?:[^\n]*\\\n)*[^\n]*", "", code, flags=re.M))))


_PLAIN = {}


def _plain(symbols):
    """{symbol: what c++filt calls it}, for every symbol asked so far: one c++filt run for those not seen yet"""
    todo = sorted(set(symbols) - _PLAIN.keys())
    if todo:
        r = subprocess.run(["c++filt"], input="\n".join(todo) + "\n", capture_output=True, text=True, check=True, timeout=TIMEOUT)
        _PLAIN.update(zip(todo, r.stdout.splitlines()))
    return _PLAIN


def _trees(text, names):
    """(the unit, clang's trees of the functions NAMES of the text, its error lines); a clang that cannot run, hangs or dies raises"""
    import tempfile
    import host64
    with tempfile.TemporaryDirectory() as d:
        src = Path(d) / "needs.cpp"
        src.write_text(text, encoding="utf-8")
        r = subprocess.run(["nice", "-n", "19", "clang++", "-m64", *host64.COMMON, "-Xclang", "-ast-dump=json", str(src)],
                           cwd=ROOT, capture_output=True, text=True, timeout=TIMEOUT)
    if r.returncode not in (0, 1):
        raise RuntimeError("samesrc: clang ended with %d" % r.returncode)
    errors = [l for l in r.stderr.splitlines() if " error: " in l and "_size_is_0x" not in l]
    tree = json.loads(r.stdout)
    import landcheck
    functions, found = [], set()
    symbols = {x for x in names if x.startswith("_Z")}       # a //~ symbol: clang mangles as armcc does, or "no body"
    plain = [x for x in names if not x.startswith("_Z")]
    # the variants of a constructor or destructor (C1/C2, D0-D2) are one body in the source, and c++filt calls them alike
    special = ("CXXConstructorDecl", "CXXDestructorDecl")
    called = _plain(symbols | {n["mangledName"] for n in landcheck.walk(tree)
                               if n.get("kind") in special and n.get("mangledName")}) if symbols else {}

    def visit(n, scope):
        name = n.get("name", "")
        if n.get("kind") in FUNCTIONS:
            hit = {x for x in plain if x in scope + name}
            m = n.get("mangledName", "")
            hit |= {x for x in symbols if x == m or m and n.get("kind") in special and called[x] == called[m]}
            if hit:
                functions.append(n)
                # a member the compiler makes by itself (implicit destructor, copy constructor) has no body in the text
                if not n.get("isImplicit") and any(x.get("kind") == "CompoundStmt" for x in landcheck.walk(n)):
                    found.update(hit)
                return
        if n.get("kind") in ("NamespaceDecl", "CXXRecordDecl", "ClassTemplateSpecializationDecl") and name:
            scope += name + "::"
        for c in landcheck.kids(n):
            visit(c, scope)

    visit(tree, "")
    errors += ["error: no body of %s" % x for x in sorted(set(names) - found)]
    return _Unit(tree), functions, errors


def needs(text, strict=False, quick=False, hollow=None):
    """what a text still lacks, which is what is asked of a matched function: raw accesses (casts that reinterpret, offsets on byte or number pointers, offsetof, pointers in
    integers, local classes), placeholder types (distinct; classes that are only unknown stretches count here, and are added to the
    set hollow), untyped callees (distinct). All 0 = typed, whatever the classes are called (unnamed() lists the Unk_ names). The words come from portlint, honest and landlint_m2c, the casts and offsets from clang's tree, where macros are
    expanded. strict (every real text): a text clang cannot read in full is not typed. quick: clang is not asked when the words
    already say no. A tool that fails raises"""
    import honest
    import landcheck
    import landlint_m2c
    import portlint
    clean = re.sub(r"//[^\n]*|/\*.*?\*/", "", landlint_m2c.MACROBLOCK.sub("", text), flags=re.S)
    body = re.sub(r"^#(?:[^\n]*\\\n)*[^\n]*", "", clean, flags=re.M)
    body = re.sub(r"^template [^\n]*\bM2C_bitcast\(U x\)[^\n]*", "", ALIAS.sub("", body), flags=re.M)      # m2c's own preamble
    lint = portlint.lint_text(body, "src/needs.cpp")
    words = max(len(RAW.findall(body)), sum(lint.get(k, 0) for k in ("ptr_in_int", "raw_offset", "member_offset")), len(honest.type_puns(body)))
    local = len(DEFINITION.findall(body)) + len(landcheck.STRUCT.findall(body) if not DEFINITION.search(body) else [])
    calls = set()
    for m in PROTO.finditer(body):
        used = len(re.findall(r"\b%s\s*\(" % m[1], body))
        if used > 1 and (re.search(r"\.\.\.|\bvoid\s*\*|\bundefined|\bM2C_UNK|\bUNK_", m[2]) or m[2].strip() in ("", "void") and
                         re.search(r"\b%s\s*\)\s*\([^)]" % m[1], body)):
            calls.add(m[1])
    holes = set(PLACEHOLDER.findall(body)) | set(UNK.findall(body)) | {m[0] for m in landlint_m2c.MACRONAMES.finditer(body) if m[0] != "M2C_bitcast"}
    holes |= set(FAKE.findall(body)) | set(CODE_AS_DATA.findall(body))
    offsets = data_offsets(body)
    words += offsets
    if quick and (words or local or holes or calls):
        return dict(raw=words + local, placeholder=len(holes), callees=len(calls))
    names = {m[1].split("::")[-1] for m in landcheck.DEFS.finditer(body)} - {"if", "for", "while", "switch"}
    names |= {y for w, y in markers(text) if w}
    casts, variadic, errors = 0, set(), []
    if names:
        unit, functions, errors = _trees(text, names)
        casts, variadic = _tree_needs(unit, functions)
        got = _hollows(unit, functions, [p[-2] for m in landcheck.DEFS.finditer(body) if len(p := m[1].split("::")) > 1])
        holes |= got
        if hollow is not None:
            hollow |= got
        own = [x for x in unit.alias if unit.resolve(x) <= INTEGERS]
        words += data_offsets(body, own) - offsets
    unread = [e for e in errors if strict or not SOURCE_ERROR.search(e) and "no body of" not in e]
    raw = max(words, casts) + local + (1 if unread and not max(words, casts) + local else 0)
    return dict(raw=raw, placeholder=len(holes), callees=len(calls | variadic))


def markers(text):
    """[(where, symbol)] of the //~ lines; (None, the line) for one that is not '//~ WHERE SYMBOL'"""
    return [m.groups() if (m := ROW.fullmatch(l)) else (None, l) for l in LINE.findall(text)]


def symbol(source, where):
    """the symbol of the source's //~ marker for where, or None"""
    import match
    for w, y in markers(Path(source).read_text(encoding="utf-8", errors="replace")):
        if w and match.canon_where(w) == match.canon_where(where):
            return y
    return None


def turned(text, where):
    """text with the //~ marker of where as a marker of a match"""
    import match

    def one(m):
        r = ROW.fullmatch(m[1])
        return m[0].replace("~", "!", 1) if r and match.canon_where(r[1]) == match.canon_where(where) else m[0]
    return LINE.sub(one, text)


def rows(texts):
    """[{where, symbol, source}] of {source: text}; where is None for a line nobody can read"""
    import match
    return [dict(where=w and match.canon_where(w), symbol=y, source=f) for f, t in sorted(texts.items()) for w, y in markers(t)]


def tree(root=ROOT):
    """{source: text} of the sources with a //~ line, committed or not"""
    r = subprocess.run(["git", "-C", str(root), "grep", "-lE", "--untracked", r"^[ 	]*(//|/\*)~", "--", "src"], capture_output=True, text=True)
    if r.returncode > 1:
        raise RuntimeError("samesrc: git grep: " + r.stderr.strip()[-200:])
    return {f: (Path(root) / f).read_text(encoding="utf-8", errors="replace") for f in r.stdout.splitlines()}


def at_base(base, root=ROOT):
    """[(where, symbol, source)] of the //~ lines of a commit"""
    r = subprocess.run(["git", "-C", str(root), "grep", "-E", r"^[ 	]*(//|/\*)~", base, "--", "src"], capture_output=True, text=True)
    if r.returncode > 1:
        raise RuntimeError("samesrc: git grep %s: %s" % (base, r.stderr.strip()[-200:]))
    out = []
    for l in r.stdout.splitlines():
        f, t = l[len(base) + 1:].split(":", 1)
        out += [(x["where"], x["symbol"], f) for x in rows({f: t}) if x["where"]]
    return out


def segment(text, where):
    """what stands above the first marker of the source and the function's own part"""
    import match
    at = [m.start() for m in ANY.finditer(text)] + [len(text)]
    for a, b in zip(at, at[1:]):
        for w, _ in markers(text[a:b]):
            if w and match.canon_where(w) == match.canon_where(where):
                return text[:at[0]] + text[a:b]
    return text


def _prove():
    import objcache
    import regcallers
    import regequal
    items = json.loads(sys.stdin.read())
    objs = objcache.build([str(ROOT / s) for s, _ in items], log=False)
    out, jobs, src = {}, [], {}
    for s, w in items:
        p = str(ROOT / s)
        src[w] = s
        if not objs.get(p) or objs[p][0] is None:
            out[w] = ("error", "the source does not compile")
        else:
            jobs.append((w, p, str(objs[p][0]), ""))
    if jobs:
        regcallers.build()
        for r in regequal.pool(regequal.row_job, jobs, int(os.environ.get("G6_JOBS") or 4) if len(jobs) > 40 else 1):
            out[r["where"]] = (r["level"], ("%s %s" % (r.get("reason") or "", r.get("detail") or "")).strip())
    print(json.dumps(out))


def judge(rs, versions=VERSIONS):
    """{version: {where: (level, reason)}}; a child for each game (MATCH_VERSION is read at import), both at once"""
    if not rs:
        return {v: {} for v in versions}
    inp = json.dumps([[r["source"], r["where"]] for r in rs])
    ps = {v: subprocess.Popen([sys.executable, "-I", str(HERE / "samesrc.py"), "_prove"], cwd=ROOT, env=dict(os.environ, MATCH_VERSION=v),
                              stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True) for v in versions}
    from concurrent.futures import ThreadPoolExecutor
    with ThreadPoolExecutor(len(ps)) as ex:
        try:
            done = dict(zip(ps, ex.map(lambda p: p.communicate(inp, timeout=PROOF_TIMEOUT), ps.values())))
        except subprocess.TimeoutExpired:
            for p in ps.values():
                p.kill()
            raise ToolError("samesrc: the proof took more than %d s" % PROOF_TIMEOUT)
    for v, p in ps.items():
        if p.returncode:
            raise RuntimeError("samesrc: the proof on %s crashed: %s" % (v, (done[v][1].strip().splitlines() or ["no output"])[-1][:200]))
    return {v: json.loads(done[v][0].splitlines()[-1]) for v in versions}


def unproved(rs, got):
    """one line for each function and game without a proof"""
    out = []
    for r in rs:
        for v in VERSIONS:
            level, why = got.get(v, {}).get(r["where"], ("error", "no result"))
            if level not in PROVED:
                out.append("%s: %s %s is not proved to be the game's code (%s) [%s]" % (v, r["where"], r["symbol"], why or level, r["source"]))
    return out


def faults(texts, matched, before, only=None, prove=judge):
    """(fails, line). texts: tree(); matched: the places of the ledger; before: at_base(); only: prove the functions of these sources
    (None = all)"""
    import match
    rs, fails = rows(texts), []
    fails += ["%s: '//~ %s' is no marker (//~ WHERE SYMBOL)" % (r["source"], r["symbol"]) for r in rs if r["where"] is None]
    rs = [r for r in rs if r["where"]]
    by = collections.defaultdict(list)
    for r in rs:
        by[r["where"]].append(r["source"])
    both = {match.canon_where(w) for t in texts.values() for w in re.findall(r"^[ \t]*(?://|/\*)![ \t]*((?:[A-Za-z]\w*:)?0x[0-9A-Fa-f]{8}) ", t, re.M)}
    for w, fs in sorted(by.items()):
        if len(fs) > 1:
            fails.append("%s is marked //~ twice: %s" % (w, ", ".join(fs)))
        if w in matched or w in both:
            fails.append("%s is a match and marked //~ in %s: one marker per function (record.py turns it)" % (w, fs[0]))
    for w, y, f in before:
        if w not in by and w not in matched:
            fails.append("%s %s was in %s as the game's code (//~) and is neither there nor a match now" % (w, y, f))
    for r in rs:
        lack = {k: v for k, v in needs(segment(texts[r["source"]], r["where"]), strict=prove is judge).items() if v}
        if lack:
            fails.append("%s %s is not typed yet (%s) [%s]" % (r["where"], r["symbol"], ", ".join("%s %d" % x for x in lack.items()), r["source"]))
    todo = [r for r in rs if only is None or r["source"] in only]
    fails += unproved(todo, prove(todo))
    return fails, "same code (//~, no matches): %d functions in src/, %d proved again on both games" % (len(rs), len(todo))


def _refused(source, log):
    """did armcc itself finish reading the source and find it wrong? A crash, a full disk or a file that cannot be opened is no answer"""
    return bool(re.search(r"^(?:\S*/)?%s: \d+ warnings?, [1-9]\d* errors?\s*$" % re.escape(Path(source).name), log, re.M)
                and not re.search(r"cannot open|[Nn]o space|\bC\d{4}[A-Z]\b|[Ll]icen[cs]e|Internal fault|Out of memory", log))


def proved(items):
    """{where: level} of [(where, text)]: the proof of a draft on the judged version, strict. "1"/"2": yes. "no": a real answer, not
    proved. Everything else raises, and whoever asks refuses"""
    import tempfile
    import match
    import objcache
    import regequal
    if regequal.LOOSE:
        raise RuntimeError("samesrc: regequal is loose")
    marks, limit = dict(match._marks), sys.getrecursionlimit()
    try:
        with tempfile.TemporaryDirectory() as d:
            path = {w: Path(d) / ("d%d.cpp" % i) for i, (w, _) in enumerate(items)}
            for w, t in items:
                path[w].write_text(t, encoding="utf-8")
            objs = objcache.build(list(path.values()), log=False)
            got = {}        # only what is established: the prover's answer about a whole object, or armcc's own errors in the source
            for w, p in path.items():
                obj, log = objs[str(p)]
                if obj is None:
                    if not _refused(str(p), log):
                        raise ToolError("samesrc: no object and no error of armcc: %s" % (log.strip().splitlines() or ["no output"])[-1][:120])
                    got[w] = "no"
                    continue
                if not Path(obj).stat().st_size:
                    raise ToolError("samesrc: empty object of %s" % w)
                r = regequal.row_job((w, str(p), str(obj), ""))
                if r["level"] not in (*PROVED, "no", "moves"):
                    raise ToolError("samesrc: regequal failed on %s: %s" % (r["where"], r.get("detail")))
                got[w] = r["level"]
            return {w: got[w] if got[w] in PROVED else "no" for w, _ in items}
    finally:
        sys.setrecursionlimit(limit)
        match._marks.clear()
        match._marks.update(marks)


def count():
    """(functions, bytes) in src/ now"""
    import match
    table, n, size = match.functable.table(), 0, 0
    for w in {r["where"] for r in rows(tree()) if r["where"]}:
        prog, a = match.split_where(w)
        n += 1
        size += table.get(prog, {}).get(a, (0, 0))[1]
    return n, size


def main(argv):
    if argv == ["_prove"]:
        return _prove()
    if argv == ["names"]:          # the Unk_ names still to find, with the number of //~ functions that use each
        texts, used = tree(), collections.Counter()
        for r in rows(texts):
            if r["where"]:
                used.update(unnamed(segment(texts[r["source"]], r["where"])))
        for name, n in used.most_common():
            print(name, n, sep="\t")
        print("samesrc: %d names still to find" % len(used))
        return 0
    if argv == ["count"]:
        print("SAMESRC %d %d" % count())
        return 0
    if not argv or argv[0] not in ("list", "prove"):
        print(__doc__)
        return 2
    texts = tree()
    rs = [r for r in rows(texts) if r["where"]]
    if argv[0] == "list":
        for r in rs:
            print(r["where"], r["symbol"], r["source"], sep="\t")
        return 0
    want = {os.path.relpath(Path(f).resolve(), ROOT) for f in argv[1:]}
    rs = [r for r in rs if not want or r["source"] in want]
    got = judge(rs)
    for r in rs:
        print(r["where"], r["symbol"], *("%s %s" % (v, " ".join(got[v][r["where"]]).strip()) for v in VERSIONS), r["source"], sep="\t")
    bad = unproved(rs, got)
    print("samesrc: %d functions, %d without a proof" % (len(rs), len(bad)))
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
