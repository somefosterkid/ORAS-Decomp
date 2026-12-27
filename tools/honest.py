"""tells an honest match from one forced by a trick.

  python -I tools/honest.py <source or folder ...>

a source can reach the game's bytes with constructs the original never had.
those matches teach nothing and hide what is still not understood, so a
function whose source uses one is 'hack', not 'match', and is not counted.

what is looked for (the list ALBW ended with, plus what armcc itself reports):
  weak        __attribute__((weak)), __weak, #pragma weak   (stops a tail call)
  barrier     __schedule_barrier()
  asm         inline or embedded assembly, asm labels
  volatile    volatile                                       (forces loads and stores)
  mask        & 0xffffffff, a no-op
  permuter    perm_t and other permuter leftovers
  pragma      #pragma that changes code generation for part of a file
  noinline    __declspec(noinline), __attribute__((noinline))
  local-align __align / aligned on a local of a function (g6t8124: a stack object whose size is a multiple of 8
              gets an 8-byte place by itself; a missing place means the local's type is wrong)
  goto        goto                                           (forces block order)
  do-while-0  do { } while (0) outside a macro
  same-arms   if / else, ?: or switch with the same code in every arm, braced or not, also behind a macro
              or a one-statement inline helper
  dummy       a local never used or only set (armcc's #177-D, #550-D)
  ifdef       #if / #ifdef / #elif in a source (not a header) on anything but GAME_VERSION,
              the one switch the game had (include/version.h)
  flags       a compiler or flags of its own, not one of config/<version>/flagsets.txt
  vtable      a vtable's address stored by hand (a data symbol at a vtable's address point,
              config/<version>/vtables.csv, or _ZTV...): the class is declared with its
              virtual functions and the compiler stores it (AGENTS.md)
  byte-offset (g6t8334) a class pointer cast out of byte, word or integer arithmetic with a constant:
              (Unit *)((u8 *)n - 0xD4), also in a helper, macro, member or header. declare the member (the node is
              one of Unit's), or reach the owner through the shared list class / offsetof. computed offsets, sizeof,
              offsetof and steps on u8 buffers without such a cast are not this.
  pun         (g6t1051) a variable read or written through a pointer cast to another type:
              *(u32 *)&col = 0xffffffff on a ColorRgba local, *(int *)&f on a float. the
              type is wrong or the code is not port-ready (strict aliasing): assign the
              members, use the shared header's union/accessor. char access and a
              signedness-only change (int/unsigned) are not puns.

an entry of config/<version>/honest_allow.txt (<source path> <reason>  # why)
lifts one reason for one file. only a maintainer adds to it: a real hardware
register is volatile, a system call is an svc. sources never excuse themselves.
"""
import functools
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import config

PATTERNS = [
    ("weak", r"__attribute__\s*\(\(\s*[^)]*\bweak\b|\b__weak\b|#\s*pragma\s+weak"),
    ("barrier", r"__schedule_barrier"),
    ("asm", r"\b__asm__\b|\b__asm\b(?!\s*\(\s*\"cp15:\d+:c\d+:c\d+:\d+\"\s*\)\s*;)|\basm\s*[({]|\b__svc\b(?!\s*\(\s*(?:0[xX][0-9a-fA-F]+|\d+)\s*\)\s*int\s+armintr_svc\d+\s*\(\s*(?:void|int(?:\s*,\s*int){0,3})\s*\)\s*;)"),
    ("volatile", r"\bvolatile\b"),
    ("mask", r"&\s*0[xX][fF]{8}[uUlL]*\b"),
    ("permuter", r"\bperm_t\b|\bPERM_[A-Z_]+\b"),
    ("pragma", r"#\s*pragma\s+(?:O[0-3]\b|Otime|Ospace|push|pop|arm\b|no_inline|inline|diag_)"),
    ("noinline", r"__declspec\s*\(\s*noinline\s*\)|__attribute__\s*\(\(\s*noinline|\b__noinline\b"),
    ("goto", r"\bgoto\b"),
    # g6t988: a string literal cast to a non-char pointer stands in for a data/pool address (strip() blanks string contents)
    ("placeholder", r"\(\s*(?![\w\s]*\bchar\b)[\w:<>\s]+\*+\s*\)\s*\"\""),
]


@functools.lru_cache(maxsize=4096)     # g6t8343: a header is stripped once, not once per includer
def strip(text):
    """the source without comments and string contents, line breaks kept."""
    def blank(m):
        s = m.group(0)
        if re.fullmatch(r'"cp15:\d+:c\d+:c\d+:\d+"', s):
            return s        # a CP15 register name (armcc register variable, include/armintr.h), not code
        if s[0] in "\"'":
            return s[0] + s[-1]
        return re.sub(r"[^\n]", " ", s)
    return re.sub(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', blank, text, flags=re.S)


def block(text, start):
    """the end of the braced block that opens at text[start]."""
    depth = 0
    for i in range(start, len(text)):
        if text[i] == "{":
            depth += 1
        elif text[i] == "}":
            depth -= 1
            if depth == 0:
                return i + 1
    return len(text)


def same_arms(text):
    for m in re.finditer(r"\}\s*else\s*\{", text):
        close = m.start()
        depth, i = 0, close
        while i >= 0:
            if text[i] == "}":
                depth += 1
            elif text[i] == "{":
                depth -= 1
                if depth == 0:
                    break
            i -= 1
        first = text[i:close + 1]
        second = text[m.end() - 1:block(text, m.end() - 1)]
        if len(first) > 4 and re.sub(r"\s+", "", first) == re.sub(r"\s+", "", second):
            return True
    return False


# g6t7538: same_arms() above only sees "} else {". The forms below say the same thing without both braces: if/else with
# unbraced arms, ?: and switch with equal arms, and arms equal once a macro or a one-statement inline helper is opened.
TOKEN = re.compile(r""""(?:\\.|[^"\\\n])*"|'(?:\\.|[^'\\\n])*'|\.?\d(?:[eEpP][+-]|[\w.])*|\w+|::|->|\+\+|--|<<=|>>=|<<|>>|<=|>=|==|!=|&&|\|\||[-+*/%&|^]=|\S""")
OPEN, CLOSE = ("(", "[", "{"), (")", "]", "}")
CALLEE = re.compile(r"[\w)\]>]")
LABEL = "\0label"
UNSTABLE = re.compile(r"__(?:LINE|FILE|func|FUNCTION|PRETTY_FUNCTION|COUNTER)(?:__)?")
_NOTNAME = {"void", "char", "short", "int", "long", "float", "double", "signed", "unsigned", "bool", "const", "volatile"}


@functools.lru_cache(maxsize=4096)     # nobody changes what it returns
def _cpp(raw):
    """(code tokens, [(name, params or None, body tokens, signature or None)] of its macros and inline helpers).
    g6t7611: every #if/#else/#endif line is a token of its own kind (__ppN), so text that spans one never looks equal."""
    def blank(m):
        return m.group(0) if m.group(0)[0] in "\"'" else " "
    text = re.sub(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', blank, raw, flags=re.S)
    text = re.sub(r"\\\r?\n", " ", text)
    count = [0]

    def mark(m):
        count[0] += 1
        return " __pp%d " % count[0]
    text = re.sub(r"^[ \t]*#[ \t]*(?:if|ifdef|ifndef|elif|else|endif)\b[^\n]*", mark, text, flags=re.M)
    helpers = []
    for m in re.finditer(r"^[ \t]*#[ \t]*define[ \t]+(\w+)(\(([^)\n]*)\))?([^\n]*)", text, re.M):
        params = None if m.group(2) is None else [a.strip() for a in m.group(3).split(",") if a.strip()]
        if params and any("..." in a for a in params) or UNSTABLE.search(m.group(4)):
            continue
        helpers.append((m.group(1), params, TOKEN.findall(m.group(4)), None))
    toks = TOKEN.findall(re.sub(r"^[ \t]*#[^\n]*", "", text, flags=re.M))
    scopes, opened = [], -1
    for i, t in enumerate(toks):
        if t == "{":
            head = i - 1
            while head >= 0 and toks[head] not in (";", "{", "}", ")"):
                head -= 1
            scopes.append(any(x in ("class", "struct", "union") for x in toks[head + 1:i]))
        elif t == "}" and scopes:
            scopes.pop()
        if t not in ("inline", "__inline", "__forceinline", "static") or any(scopes):
            continue        # a member helper is not opened: which one a name means depends on the class
        j = i + 1
        while j < len(toks) and toks[j] not in ("(", ";", "{", "=", "}"):
            j += 1
        if j >= len(toks) or toks[j] != "(" or j == opened:
            continue
        opened = j
        k = _group(toks, j)
        if k >= len(toks) or toks[k] != "{":
            continue
        body = toks[k + 1:_group(toks, k) - 1]
        if not body or body[-1] != ";" or body.count(";") != 1 or "{" in body or any(map(UNSTABLE.fullmatch, body)):
            continue
        start = i
        while start and toks[start - 1] not in (";", "{", "}") and not toks[start - 1].startswith("__pp"):
            start -= 1
        ret = [x for x in toks[start:j - 1] if x not in ("static", "inline", "__inline", "__forceinline", "extern")]
        decls = [a for a in _split(toks[j + 1:k - 1]) if a and a != ["void"]]
        if "template" in ret or not all(_named(a) for a in decls):
            continue
        sig = (*ret, *[x for a in decls for x in (",", *a[:-1])])
        helpers.append((toks[j - 1], [a[-1] for a in decls], body[1:-1] if body[0] == "return" else body[:-1], sig))
    return toks, helpers


def _named(a):
    """is this parameter declaration a type followed by a name (no default, no array, not a bare type)?"""
    return (len(a) > 1 and "=" not in a and (a[-1][0].isalpha() or a[-1][0] == "_") and a[-1] not in _NOTNAME
            and a[-2] not in ("const", "volatile", "struct", "class", "enum", "union", "::"))


def _group(t, i):
    """the index after the bracket group opening at t[i]."""
    depth = 0
    while i < len(t):
        depth += (t[i] in OPEN) - (t[i] in CLOSE)
        i += 1
        if depth == 0:
            break
    return i


def _split(t):
    parts, depth = [[]], 0
    for x in t:
        depth += (x in OPEN) - (x in CLOSE)
        if x == "," and depth == 0:
            parts.append([])
        else:
            parts[-1].append(x)
    return parts


def _expand(t, helpers, seen=()):
    """the tokens with macros and inline helpers opened. An opened helper keeps its return and parameter types and the
    arguments its body does not use (their side effects) in one token in front, so only true twins read the same."""
    out, i = [], 0
    while i < len(t):
        h = helpers.get(t[i])
        if h is None or t[i] in seen or (i and t[i - 1] in (".", "->", "::")):
            out.append(t[i])
            i += 1
            continue
        params, body, sig = h
        args, j = [], i + 1
        if params is not None:
            if j >= len(t) or t[j] != "(":
                out.append(t[i])
                i += 1
                continue
            j = _group(t, j)
            args = [_expand(a, helpers, seen) for a in _split(t[i + 2:j - 1])]
            args = [] if args == [[]] and not params else args
            if sig is not None and len(args) != len(params):
                out.append(t[i])
                i += 1
                continue
        sub = dict(zip(params or (), (a if len(a) == 1 else ["(", *a, ")"] for a in args)))
        used, opened = set(), []
        for n, x in enumerate(body):
            if x in sub and not (n and body[n - 1] in (".", "->", "::")):
                used.add(x)
                opened += sub[x]
            else:
                opened.append(x)
        opened = _expand(opened, helpers, seen + (t[i],))
        if sig is not None and not (sig == ("int",) and len(opened) == 1 and opened[0].isdigit()):
            unused = [" ".join(a) for p, a in zip(params, args) if p not in used]
            opened = ["\0" + " ".join(sig) + "\0" + "\0".join(unused) + "\0", "(", *opened, ")"]
        out += opened
        i = j
    return out


def _norm(t):
    """tokens of an expression without the parentheses that change nothing: (x) and a pair around all of it."""
    t = list(t)
    i = 0
    while i + 2 < len(t):
        if t[i] == "(" and t[i + 2] == ")" and not (i and CALLEE.match(t[i - 1][-1])):
            t[i:i + 3] = [t[i + 1]]
            i = max(i - 2, 0)
        else:
            i += 1
    while t and t[0] == "(" and _group(t, 0) == len(t):
        t = t[1:-1]
    return tuple(t)


def _stmt(t, i):
    """(comparable form of the statement at t[i], the index after it); a block of one statement is that statement."""
    if i >= len(t):
        return (), i
    x = t[i]
    if x == "{":
        items, i = [], i + 1
        while i < len(t) and t[i] != "}":
            s, j = _stmt(t, i)
            i = max(j, i + 1)
            if s:
                items.append(s)
        return (items[0] if len(items) == 1 else ("{", *items)), i + 1
    if x == "if":
        chain, _, k = _chain(t, i)
        return chain, k
    if x in ("for", "while", "switch"):
        k = _group(t, i + 1)
        head = _norm(t[i + 2:k - 1])
        body, k = _stmt(t, k)
        return (x, head, body), k
    if x == "do":
        body, j = _stmt(t, i + 1)
        k = _group(t, j + 1)
        return (x, body, _norm(t[j + 2:k - 1])), k + 1
    depth, j, ask = 0, i, 0
    while j < len(t):
        y = t[j]
        if depth == 0 and (y == ";" or y == "}"):
            break
        if depth == 0 and y == ":" and x in ("case", "default") and not ask:
            return (LABEL, x == "default", *t[i + 1:j]), j + 1
        ask += (y == "?") - (y == ":" and ask > 0)
        depth += (y in OPEN) - (y in CLOSE)
        if depth < 0:
            break
        j += 1
    return _norm(t[i:j]), j + (t[j:j + 1] == [";"])


def _chain(t, i):
    """the if / else-if chain at t[i]: (flat form ('if', head, body, head, body, ..., ('else', arm)?), the positions of its
    'if' tokens, the index after it). Flat: 1,500 links neither recurse nor nest."""
    flat, ifs = ["if"], []
    while True:
        ifs.append(i)
        j = i + 1 + (t[i + 1:i + 2] == ["constexpr"])
        k = _group(t, j)
        body, k = _stmt(t, k)
        flat += [_norm(t[j + 1:_group(t, j) - 1]), body]
        if t[k:k + 1] != ["else"]:
            return tuple(flat), ifs, k
        if t[k + 1:k + 2] == ["if"]:
            i = k + 1
            continue
        other, k = _stmt(t, k + 1)
        return (*flat, ("else", other)), ifs, k


def _equal_if(chain):
    """has any link of the chain the same statement in both arms?"""
    links, other = chain[1:], None
    if links[-1][:1] == ("else",) and len(links) % 2:
        links, other = links[:-1], links[-1][1]
    bodies = links[1::2]
    if other is not None and bodies[-1] == other and other not in ((), ("{",)):
        return True
    for n, body in enumerate(bodies[:-1]):      # the else arm of link n is the rest of the chain
        if body[:1] == ("if",) and len(body) == len(chain) - 2 * (n + 1) and body[1:] == chain[2 * n + 3:]:
            return True
    return False


def _ternary(t, q):
    """is t[q] a '?' whose two arms are the same?"""
    colon = q + 1
    depth = ask = 0
    while colon < len(t) and not (depth == 0 and t[colon] == ":" and not ask):
        ask += (t[colon] == "?") - (t[colon] == ":" and ask > 0)
        depth += (t[colon] in OPEN) - (t[colon] in CLOSE)
        colon += 1
    first = t[q + 1:colon]      # the last arm repeats the first to the letter: also with a template comma, g<1, 2>()
    end = colon + 1 + len(first)
    if first and t[colon + 1:end] == first and t[end:end + 1] in ([], [","], [";"], [")"], ["]"], ["}"]):
        return True
    arms, i = [], q + 1
    for last in (False, True):
        depth, ask, start = 0, 0, i
        while i < len(t):
            y = t[i]
            if depth == 0 and ((y == ":" and not ask) or (last and y in (",", ";", ")", "]", "}"))):
                break
            ask += (y == "?") - (y == ":" and ask > 0)
            depth += (y in OPEN) - (y in CLOSE)
            i += 1
        arms.append(_norm(t[start:i]))
        i += 1
    return bool(arms[0]) and arms[0] == arms[1]


def _switch(t, i):
    """a switch with a default whose arms (two or more, none falling through) all do the same."""
    k = _group(t, i + 1)
    if t[k:k + 1] != ["{"]:
        return False
    items, j = [], k + 1
    while j < len(t) and t[j] != "}":
        s, n = _stmt(t, j)
        j = max(n, j + 1)
        if s:
            items.append(s)
    arms, default = [], False
    for s in items:
        if s[0] == LABEL:
            default = default or s[1]
            if not arms or arms[-1]:
                arms.append([])
        elif arms:
            arms[-1] += s[1:] if s[0] == "{" else (s,)
    if not default or len(arms) < 2:
        return False
    if any(not a or a[-1][0] not in ("break", "return", "continue") for a in arms[:-1]):
        return False
    bodies = [tuple(a[:-1] if a and a[-1] == ("break",) else a) for a in arms]
    return bool(bodies[0]) and len(set(bodies)) == 1


def same_arm_forms(raws):
    """the source and its local headers, unstripped (strings tell arms apart): equal arms in any of the forms above."""
    parsed = [_cpp(raw) for raw in raws]
    defs = {}
    for _, helpers in parsed:
        for name, params, body, sig in helpers:
            defs.setdefault(name, []).append((params, body, sig))
    helpers = {n: d[0] for n, d in defs.items() if all(x == d[0] for x in d)}      # overloads: not opened
    for raw, (toks, _) in zip(raws, parsed):
        if _equal_arms_in(raw) or any(x in helpers for x in toks) and _equal_arms(_expand(toks, helpers)):
            return True
    return False


def _equal_arms(t):
    done = set()
    for i, x in enumerate(t):
        if x == "if" and i not in done:
            chain, ifs, _ = _chain(t, i)
            done.update(ifs)
            if _equal_if(chain):
                return True
        elif x == "?" and _ternary(t, i):
            return True
        elif x == "switch" and _switch(t, i):
            return True
    return False


@functools.lru_cache(maxsize=4096)
def _equal_arms_in(raw):
    return _equal_arms(_cpp(raw)[0])


# g6t8334: a class pointer made from byte-pointer (or u8/u32/char pointer, or integer) arithmetic with a constant is a raw
# offset: (Unit *)((u8 *)n - 0xD4). The member it steps over belongs in the class (shared list class, offsetof).
_SCALAR = frozenset("u8 s8 u16 s16 u32 s32 u64 s64 f32 f64 vu8 vu16 vu32 char uchar byte short int long unsigned signed float "
                    "double bool void wchar_t char16_t uint ushort ulong size_t uintptr_t intptr_t ptrdiff_t code "
                    "undefined undefined1 undefined2 undefined4 undefined8 "
                    "int8_t uint8_t int16_t uint16_t int32_t uint32_t int64_t uint64_t".split())
_INTEGER = frozenset("u32 s32 int uint long ulong unsigned signed size_t uintptr_t intptr_t ptrdiff_t undefined4 int32_t uint32_t".split())
_BYTES = _SCALAR - {"void", "bool", "float", "double", "f32", "f64", "unsigned"}
_CXXCAST = ("reinterpret_cast", "static_cast", "const_cast")
_NUMBER = re.compile(r"(?:0[xX][0-9A-Fa-f]+|\d+)[uUlL]*")
_OFFTOK = re.compile(r""""(?:\\.|[^"\\\n])*"|'(?:\\.|[^'\\\n])*'|\.?\d(?:[eEpP][+-]|[\w.])*|\w+|::|->|\+\+|--|<<=|>>=|<<|>>|<=|>=|==|!=|&&|\|\||[-+*/%&|^]=|\S""")


def _type(t):
    """the pointer depth and last name of a type's tokens, None when they are not a type"""
    stars, name, angle, prev = 0, None, 0, None
    for x in t:
        if x == "<":
            angle += 1
        elif x in (">", ">>"):
            angle -= len(x)
        elif angle:
            continue
        elif x in ("*", "&"):
            stars += 1
        elif x in ("const", "volatile", "struct", "class", "union", "enum", "typename", "::"):
            pass
        elif (x[0].isalpha() or x[0] == "_") and not stars and (prev in (None, "::", "const", "volatile", "struct", "class", "union", "enum", "typename") or prev in _SCALAR):
            name = x
        else:
            return None
        prev = x
    return None if name is None or angle else (stars, name)


def _cast(t, i):
    """(pointer depth, type name, operand start, operand end or None) of a cast that starts at t[i], else None"""
    if t[i] == "(":
        j = _group(t, i)
        ty = _type(t[i + 1:j - 1])
        if ty is None or j >= len(t) or not (t[j] in ("(", "&", "*") or t[j][0].isalnum() or t[j][0] == "_"):
            return None
        if not ty[0] and ty[1] not in _SCALAR:
            return None         # (name) in parentheses
        return ty[0], ty[1], j, None
    if t[i] in _CXXCAST and i + 1 < len(t) and t[i + 1] == "<":
        depth, j = 0, i + 1
        while j < len(t):
            depth += {"<": 1, ">": -1, ">>": -2}.get(t[j], 0)
            j += 1
            if depth <= 0:
                break
        ty = _type(t[i + 2:j - 1])
        if ty is None or j >= len(t) or t[j] != "(":
            return None
        return ty[0], ty[1], j, _group(t, j)
    return None


def _unwrap(e):
    while len(e) > 1 and e[0] == "(" and _group(e, 0) == len(e) and _cast(e, 0) is None:
        e = e[1:-1]
    return e


def _terms(e):
    """[(sign, tokens)] of a sum; None when another binary operator is on the top level (alignment, ?:, compare)"""
    out, cur, sign, i = [], [], "+", 0
    while i < len(e):
        x = e[i]
        operand = bool(cur) and (cur[-1] in (")", "]") or cur[-1][0].isalnum() or cur[-1][0] == "_")
        if operand and cur[-1] == ")":      # the ")" of a cast is followed by its operand, not by a binary operator
            k, depth = len(cur) - 1, 0
            while k >= 0:
                depth += (cur[k] == ")") - (cur[k] == "(")
                if not depth:
                    break
                k -= 1
            c = _cast(cur + ["x"], k) if k >= 0 else None
            if c and c[3] is None:
                operand = False
        if x in ("(", "["):
            j = _group(e, i)
            cur += e[i:j]
            i = j
            continue
        if x in ("+", "-") and operand:
            out.append((sign, cur))
            cur, sign = [], x
        elif operand and x in ("&", "|", "^", "<<", ">>", "?", ":", "==", "!=", "<=", ">=", "&&", "||", "=", ",", "%") and e[i - 1] not in _CXXCAST:
            return None
        else:
            cur.append(x)
        i += 1
    out.append((sign, cur))
    return out


def _constant(e, consts):
    """is e a constant written with numbers? (sizeof and offsetof count a real thing and are not)"""
    i, seen = 0, False
    while i < len(e):
        c = _cast(e, i) if e[i] == "(" else None
        if c and not c[0]:
            i = c[2]
            continue
        x = e[i]
        if e[i + 1:i + 2] == ["::"]:        # S::kOff
            i += 2
            continue
        if _NUMBER.fullmatch(x) or x in consts:
            seen = True
        elif x not in ("(", ")", "+", "-", "*", "/", "<<", ">>", "~"):
            return False
        i += 1
    return seen


def _chained(t):
    """is t a plain member or scope chain: a-> b. C::"""
    return len(t) % 2 == 0 and all(x in ("->", ".", "::") if n % 2 else x[0].isalpha() or x[0] == "_" for n, x in enumerate(t))


def _byteview(e, names, consts):
    """is e the address of something, seen as bytes, words or an integer?"""
    e = _unwrap(e)
    if not e:
        return False
    if len(e) == 1:
        return e[0] in names
    c = _cast(e, 0)
    if c:
        stars, name, j, end = c
        rest = e[j:end] if end else e[j:]
        if (end or len(e)) != len(e) and e[end] in ("[", "->", "."):
            return False        # a load through the cast, not an address
        if _constant(rest, consts):
            return False
        if stars == 1 and name in _SCALAR or not stars and name in _INTEGER:
            return True
        return name == "void" and _byteview(rest, names, consts)
    if len(e) > 2 and e[0] + "()" in consts and e[1] == "(" and _group(e, 1) == len(e):
        return True             # a call declared to return an integer or a byte pointer: (T *)(f(&m) - 0x84)
    if len(e) > 2 and e[-2] in ("->", ".") and e[-1] + ".m" in consts and _chained(e[:-1]):
        return True             # a member declared as a byte or word pointer: s->m_p
    if e[-1] == ")":            # a member or static helper that returns a byte pointer: S::at(n), s->at()
        k, depth = len(e) - 1, 0
        while k >= 0:
            depth += (e[k] == ")") - (e[k] == "(")
            if not depth:
                break
            k -= 1
        if k > 1 and e[k - 1] + "()*" in consts and _chained(e[:k - 1]):
            return True
    return _offset(e, names, consts) == "view"


def _offset(e, names, consts):
    """'offset' when e is <byte view> +- <constant>; 'view' when it is a byte view +- something computed"""
    e = _unwrap(e)
    if e and e[0] == "&":       # &((u8 *)n)[-0xD4]
        r = e[1:]
        while r and r[0] == "(" and _group(r, 0) == len(r):
            r = r[1:-1]
        if r and r[-1] == "]":
            k, depth = len(r) - 1, 0
            while k >= 0:
                depth += (r[k] == "]") - (r[k] == "[")
                if not depth:
                    break
                k -= 1
            if k > 0 and _byteview(r[:k], names, consts) and _constant(r[k + 1:-1], consts):
                return "offset" if any(x.rstrip("uUlL") not in ("0", "0x0") for x in r[k + 1:-1]) else None
        return None
    terms = _terms(e)
    if not terms or len(terms) < 2:
        return None
    base = [(s, t) for s, t in terms if not _constant(t, consts)]
    if len(base) == 1 and base[0][0] == "+" and _byteview(base[0][1], names, consts):
        nums = [x for _, t in terms if t is not base[0][1] for x in t if _NUMBER.fullmatch(x) or x in consts]
        return "offset" if any(x.rstrip("uUlL") not in ("0", "0x0") for x in nums) else None
    return "view" if any(s == "+" and _byteview(t, names, consts) for s, t in base) else None


def _operand(t, i, end):
    """the unary expression that starts at t[i]"""
    if end is not None:
        return t[i + 1:end - 1]
    j = i
    while j < len(t):
        c = _cast(t, j)
        if c and c[3] is None:
            j = c[2]
        elif t[j] in ("&", "*"):
            j += 1
        else:
            break
    if j < len(t) and t[j] in _CXXCAST:
        c = _cast(t, j)
        j = c[3] if c else j + 1
    elif j < len(t):
        j = _group(t, j) if t[j] == "(" else j + 1
    while j < len(t) and t[j] in ("[", "(", "->", ".", "::"):
        j = _group(t, j) if t[j] in ("[", "(") else j + 2
    return t[i:j]


def _strip_casts(e, names):
    """is e a name in names behind any casts and parentheses?"""
    while e:
        e = _unwrap(e)
        c = _cast(e, 0) if len(e) > 1 else None
        if not c:
            break
        e = e[c[2]:c[3]] if c[3] else e[c[2]:]
    return len(e) == 1 and e[0] in names


def _nonzero(tokens, consts):
    return any(x.rstrip("uUlL") not in ("0", "0x0") for x in tokens if _NUMBER.fullmatch(x) or x in consts)


def _declared(t, i):
    """for the name at t[i] that follows '*' or '&' in what reads as a declaration: True a byte or word pointer,
    False another type (it ends an earlier byte pointer of that name), None no declaration"""
    k, stars = i - 1, 0
    while k >= 0 and t[k] in ("*", "&", "const", "volatile"):
        stars += t[k] != "const" and t[k] != "volatile"
        k -= 1
    if k < 0:
        return None
    base, angle = t[k], 0
    if base in (">", ">>"):
        while k >= 0:
            angle += {">": 1, ">>": 2, "<": -1}.get(t[k], 0)
            k -= 1
            if angle <= 0:
                break
        if k < 0:
            return None
        base = t[k]
    elif stars == 1 and base in _BYTES and t[i - 1] == "*":
        return True
    if not (base[0].isalpha() or base[0] == "_"):
        return None
    if k and t[k - 1] not in ("(", ",", ";", "{", "}", ":", "const", "volatile", "::", "struct", "class", "static", "extern",
                              "unsigned", "signed"):
        return None
    return False


def _header_written(t, name):
    """is there "*name = count;" or "name[0] = count;" as a statement: a plain name stored in front of a block"""
    for i, x in enumerate(t):
        if x != name:
            continue
        j = i + 1 if i > 1 and t[i - 1] == "*" and t[i - 2] in (";", "{", "}") else i + 4 if t[i + 1:i + 4] == ["[", "0", "]"] else 0
        if j and t[j:j + 1] == ["="] and t[j + 2:j + 3] == [";"] and (t[j + 1][0].isalpha() or t[j + 1][0] == "_"):
            return True
    return False


def _offsets_in(t, consts):
    """the indexes in the token list t where a class pointer is cast out of a constant offset"""
    hits, views, offs, blocks, called, words, stack = [], set(), set(), set(), set(), set(), []
    ints = set()            # integers by declaration: they count only where the cast itself steps them
    parens, pending, start = 0, set(), (set(), set())      # pending: declared inside parentheses; start: at the statement
    for i, x in enumerate(t):
        if x == "(":
            parens += 1
        elif x == ")":
            parens -= 1
        if x == "{":
            # a parameter (or for-init) belongs to the block that follows and ends with it
            stack.append(((views - pending) | (start[0] & pending), (offs - pending) | (start[1] & pending), ints - pending))
            pending, parens, start = set(), 0, (set(views), set(offs))
        elif x == "}":
            if stack:
                views, offs, ints = stack.pop()
            pending, parens, start = set(), 0, (set(views), set(offs))
        elif x == ";":
            if parens <= 0:
                for name in pending:        # a prototype, or a for without braces
                    if name not in start[0]:
                        views.discard(name)
                        offs.discard(name)
                ints -= pending
                pending, parens, start = set(), 0, (set(views), set(offs))
        elif (x[0].isalpha() or x[0] == "_") and x not in _CXXCAST:
            if i and i + 1 < len(t) and t[i + 1] in (";", ",", ")", "=") and t[i - 1] in _INTEGER | {"u32"}:
                ints.add(x)
                views.discard(x)
                offs.discard(x)
                if parens > 0:
                    pending.add(x)
            elif i > 1 and i + 1 < len(t) and t[i + 1] in (";", ",", ")", "=", "[") and t[i - 1] in ("*", "&"):
                ints.discard(x)
                byte = _declared(t, i)
                if byte and t[i - 2] in _INTEGER | {"u32"}:
                    words.add(x)
                elif byte is not None:
                    words.discard(x)
                if byte:
                    views.add(x)
                    offs.discard(x)
                    if parens > 0:
                        pending.add(x)
                elif byte is False:
                    views.discard(x)
                    offs.discard(x)
                    if parens > 0:
                        pending.add(x)
        elif x in ("-=", "+=") and i and t[i - 1] in views and (i < 2 or t[i - 2] not in (".", "->")):
            # p -= 0xD4 (not the step of a for header: that walks a table)
            j = i + 1
            while j < len(t) and t[j] not in (";", ",", "{", "}", ")"):
                j = _group(t, j) if t[j] in ("(", "[") else j + 1
            e = t[i + 1:j]
            if t[j:j + 1] != [")"] and _constant(e, consts) and _nonzero(e, consts):
                offs.add(t[i - 1])
        elif x == "=" and i > 1 and (t[i - 1][0].isalpha() or t[i - 1][0] == "_") and t[i - 2] not in (".", "->", "]") \
                and not (t[i - 2] == "*" and i > 2 and t[i - 3] in (";", "{", "}", ")")):
            j = i + 1
            while j < len(t) and t[j] not in (";", ",", "{", "}", ")"):
                j = _group(t, j) if t[j] in ("(", "[") else j + 1
            e, name = t[i + 1:j], t[i - 1]
            off = _offset(e, views, consts) == "offset" or _strip_casts(e, offs)
            # a block allocated by a counted size (sizeof) keeps its header arithmetic: the array cookie of new[]
            view = "sizeof" not in e and (t[i - 2] == "*" and i > 2 and t[i - 3] in _BYTES
                                          or _byteview(e, views, consts) or bool(_offset(e, views, consts)))
            views.discard(name)
            offs.discard(name)
            blocks.discard(name)
            called.discard(name)
            if view:
                views.add(name)
                if any(y == "new" or "lloc" in y for y in e):
                    blocks.add(name)
                if any(e[k + 1] == "(" and e[k] not in _SCALAR and e[k] not in _CXXCAST and (e[k][0].isalpha() or e[k][0] == "_")
                       for k in range(len(e) - 1)):
                    called.add(name)
            if off:
                offs.add(name)
        if x == "(" or x in _CXXCAST:
            c = _cast(t, i)
            if not c:
                continue
            stars, name, j, end = c
            ref = "&" in t[i + 1:j - 1]
            if not (stars and name not in _SCALAR):
                continue
            if stars > 1 and i and t[i - 1] == "*":
                continue                    # *(T **)(p + K) loads a member, as *(u32 *)(p + K) does
            e = _operand(t, j, end)
            found = False
            if ref:
                v = _unwrap(e)
                if v[-1:] == ["]"]:                 # (T &)((u8 *)n)[-4]
                    found = _offset(["&", *v], views, consts) == "offset"
                elif x in _CXXCAST and v[:1] != ["*"]:
                    continue
            if e[:1] == ["*"]:
                e = e[1:]
            peeled = False
            while True:
                e = _unwrap(e)
                k = _cast(e, 0) if len(e) > 1 else None
                if not k or _offset(e, views, consts):
                    break
                if not (k[0] and (k[1] in _SCALAR)):
                    break
                e = e[k[2]:k[3]] if k[3] else e[k[2]:]
                peeled = True
            found = found or _offset(e, views | ints, consts) == "offset"
            if found and len(e) == 3 and e[0] in words and e[1] == "+" and (
                    e[0] in blocks and e[2] in ("1", "2") or e[0] in called and e[2] == "1" and _header_written(t, e[0])):
                found = False               # the header of a counted block, its size a plain variable
            if not found and peeled:        # (T *)(u8 *)(x - 0x84): a constant step, then read as bytes, then as a class
                terms = _terms(e)
                if terms and len(terms) > 1:
                    base = [(s, v) for s, v in terms if not _constant(v, consts)]
                    found = (len(base) == 1 and base[0][0] == "+" and any(
                        x.rstrip("uUlL") not in ("0", "0x0") for _, v in terms if v is not base[0][1] for x in v if _NUMBER.fullmatch(x)))
            if not found and _strip_casts(e, offs):
                # (Header *)count - 1: the block header in front of an address is the header type's own step
                after = t[end:end + 2] if end else t[j + len(_operand(t, j, end)):][:2]
                found = after != ["-", "1"]
            if found:
                hits.append(i)
    return hits


# g6t8343: cheap text tests first. No byte, word or integer pointer, cast or function: nothing can be made out of bytes.
# No cast to a class pointer: nothing is made.
_SCALARS = "|".join(sorted(_SCALAR, key=len, reverse=True))
_MAYBE = re.compile(r"\b(?:%s)\b(?:\s*const\b)?\s*[*)>&]|\b(?:%s)\b\s+\w+\s*\(|\b(?:%s)\b\s+\w+\s*[,)=;]|\btypedef\b|\busing\s+\w+\s*="
                    % (_SCALARS, "|".join(sorted(_INTEGER, key=len, reverse=True)), "|".join(sorted(_INTEGER | {"u32"}))))
_CLASSCAST = re.compile(r"_cast\s*<|\(\s*(?:(?:const|volatile|struct|class|union|typename)\s+)*(?!(?:%s)\b)(?:::)?[A-Za-z_][\w:]*"
                        r"(?:\s*<[^;()]*>[\w:]*)?[\s*&]*[*&](?:\s|const\b|[*&])*\)" % _SCALARS)
_INCLUDE = re.compile(r"^([ \t]*#[ \t]*include)[^\n]*", re.M)
_NUM = r"-?(?:0[xX][0-9A-Fa-f]+|\d+)[uUlL]*"
_DEFINE = re.compile(r"^[ \t]*#[ \t]*define[ \t]+(\w+)[ \t]+(\(?[\w \t()+*<>|:-]+?)[ \t]*$", re.M)
_CONSTDECL = re.compile(r"\b(?:const|constexpr)\s+[\w :]+?\s(\w+)\s*(?:=\s*([^;,{}]+)|\(\s*(%s)\s*\))\s*[;,]" % _NUM)
_EXPR = re.compile(r"(?:\s|%s\b|(?:\w+::)*[A-Za-z_]\w*\b|<<|>>|[-+*/()~])+" % _NUM[2:])   # without the number's own "-?": two readings of "-1" took exponential time
_TYPEDEF = re.compile(r"\b(?:typedef\s+((?:(?:const|unsigned|signed|struct|class)\s+)*[A-Za-z_][\w:]*)(\s*\*\s*|\s+)(\w+)\s*;"
                      r"|using\s+(\w+)\s*=\s*((?:(?:const|unsigned|signed|struct|class)\s+)*[A-Za-z_][\w:]*)(\s*\*)?\s*;)")


@functools.lru_cache(maxsize=4096)
def _facts(raw):
    """what one text declares for the byte-offset rule: (text, [(name, value)], other constants, {typedef: tokens})"""
    text = _INCLUDE.sub(r"\1", strip(raw))
    named, other, alias = [], set(), {}
    if "#" in text:
        named += _DEFINE.findall(re.sub(r"[ \t]{2,}", " ", text))
    if "const" in text:
        named += [(n, v or w) for n, v, w in _CONSTDECL.findall(re.sub(r"\s{2,}", " ", text))]
    if "enum" in text:
        for body in re.findall(r"\benum\b[^{;()]*\{([^}]*)\}", text):
            named += re.findall(r"\b(\w+)\s*=\s*([^,]+?)\s*(?=,|$)", body)
    if "typedef" in text or "using" in text:
        for base, star, name, uname, ubase, ustar in _TYPEDEF.findall(text):
            base, name, star = (base or ubase).split()[-1].split("::")[-1], name or uname, "*" in (star + ustar)
            if name not in _SCALAR and (base in _SCALAR or star):
                alias[name] = (base, "*") if star else (base,)
    if "template" in text:
        for head in re.findall(r"\btemplate\s*<([^;{()]*)>", text):
            other.update(re.findall(r"\b(?:u8|u16|u32|s32|int|unsigned|size_t|long)\s+(\w+)", head))
    return text, tuple(named), frozenset(other), alias


def _returners(text, alias):
    """the functions declared to return an integer ('f()') or a byte pointer ('f()' and 'f()*')"""
    words = ["u32", "s32", "int", "uintptr_t", "intptr_t", "uint32_t"] + [n for n, v in alias.items() if len(v) == 1]
    bytes_ = ["u8", "s8", "char", "uint8_t", "int8_t"] + [n for n, v in alias.items() if len(v) == 1 and v[0] in ("u8", "s8", "char")]
    ptrs = [n for n, v in alias.items() if len(v) == 2 and v[0] in _BYTES]
    out = {x + "()" for x in re.findall(r"\b(?:%s)\b\s+(?:\w+::)*(\w+)\s*\(" % "|".join(words), text)}
    found = re.findall(r"\b(?:%s)\s*\*\s*(?:const\s+)?(?:\w+::)*(\w+)\s*\(" % "|".join(bytes_), text)
    if ptrs:
        found += re.findall(r"\b(?:%s)\s+(?:\w+::)*(\w+)\s*\(" % "|".join(ptrs), text)
    out.update(x + "()" for x in found)
    out.update(x + "()*" for x in found)
    return out


@functools.lru_cache(maxsize=4096)
def _members(raw, alias):
    """(names declared as a byte or word pointer member, names declared as another member) of the class bodies"""
    text, byte, other = _facts(raw)[0], set(), set()
    if not re.search(r"\b(?:struct|class|union)\b", text):
        return byte, other
    t = _tokens(text, alias)[0]
    body, head = [], 0
    for i, x in enumerate(t):
        if x == "{":
            body.append(any(y in ("struct", "class", "union") for y in t[head:i]) and "(" not in t[head:i])
            head = i + 1
        elif x == "}":
            if body:
                body.pop()
            head = i + 1
        elif x == ";":
            if body and body[-1] and "(" not in t[head:i]:
                decl = t[head:i]
                if "[" in decl:
                    decl = decl[:decl.index("[")]
                if len(decl) > 1:
                    n = len(decl) - 1
                    (byte if n > 1 and decl[n - 1] == "*" and decl[n - 2] in _BYTES else other).add(decl[n])
            head = i + 1
    return byte, other


def _tokens(text, alias):
    """(tokens, their offsets) with the typedefs of scalars and pointers opened"""
    found = list(_OFFTOK.finditer(text))
    t = [m.group(0) for m in found]
    at = [m.start() for m in found]
    table = dict(alias)
    if table and any(x in table for x in t):
        out, where, skip = [], [], False
        for x, pos in zip(t, at):
            skip = skip or x in ("typedef", "using")
            new = (x,) if skip or x not in table or out[-1:] in (["."], ["->"], ["::"]) else table[x]
            skip = skip and x != ";"
            out += new
            where += [pos] * len(new)
        return out, where
    return t, at


@functools.lru_cache(maxsize=4096)
def _direct(raw, consts, alias):
    """the line of every site written in one text (a line twice when it has two)"""
    text = _facts(raw)[0].replace("\\\n", " \n")
    if not (_CLASSCAST.search(text) or alias and any(re.search(r"\(\s*%s\s*\)" % n, text) for n, v in alias if len(v) == 2)):
        return ()
    t, at = _tokens(text, alias)
    return tuple(text.count("\n", 0, at[i]) + 1 for i in _offsets_in(t, consts))


def byte_offsets(raws):
    """[(index into raws, line)], one per site, of the class pointers made from a constant offset; line 0: only seen with
    a macro or inline helper opened"""
    if not any(_MAYBE.search(raw) for raw in raws):
        return []
    facts = [_facts(raw) for raw in raws]
    alias = {}
    for f in facts:
        alias.update(f[3])
    consts = set()
    named = [x for f in facts for x in f[1]]
    for f in facts:
        consts.update(f[2])
    for _ in range(2):          # a constant written with constants
        for name, value in named:
            if name not in consts and _EXPR.fullmatch(value) and _constant(_OFFTOK.findall(value), consts):
                consts.add(name)
    for f in facts:
        consts.update(_returners(f[0], alias))
    alias = tuple(sorted(alias.items()))
    byte, other = set(), set()
    for raw in raws:
        b, o = _members(raw, alias)
        byte |= b
        other |= o
    consts.update(x + ".m" for x in byte - other)       # one name, one kind of member: else it is not known which
    consts = frozenset(consts)
    out = [(n, line) for n, raw in enumerate(raws) for line in _direct(raw, consts, alias)]
    # a macro or inline helper that takes the offset (or the class cast) from where it is used
    parsed = [_cpp(raw) for raw in raws]
    defs = {}
    for _, helpers in parsed:
        for name, params, body, sig in helpers:
            defs.setdefault(name, []).append((params, body, sig))
    if not defs:
        return out
    aliases = dict(alias)
    opened = lambda t: [y for x in t for y in aliases.get(x, (x,))] if aliases else t
    helpers, casting = {}, set()
    for name, d in defs.items():
        if all(x == d[0] for x in d) and not _offsets_in(opened(d[0][1]), consts):      # a site of its own counts once
            helpers[name] = d[0]
            if _CLASSCAST.search(" ".join(d[0][1])):
                casting.add(name)
    for n, (toks, _) in enumerate(parsed):
        used = {x for x in toks if x in helpers}
        if not used or not (used & casting or _CLASSCAST.search(facts[n][0])):
            continue
        try:
            t = [x for x in _expand(toks, helpers) if not x.startswith(("\0", "__pp"))]
        except RecursionError:
            continue
        more = len(_offsets_in(opened(t), consts)) - len(_offsets_in(opened(toks), consts))
        out += [(n, 0)] * more
    return out


# g6t8334: the landed files that had the form when the rule came in, with the number of sites each may keep. A new site in
# them, and the same text anywhere else (a draft too), is refused. Delete a line when its file is mended; never add one.
BYTE_OFFSET_RATCHET = {
    "src/DllField/autoport/DllField_00038E84.cpp": 1,
    "src/DllField/autoport/DllField_00090638.cpp": 1,
    "src/DllField/landlint/DllField_0002E23C.cpp": 2,
    "src/DllField/landlint/DllField_00051AF4.cpp": 1,
    "src/DllKawaigari/landlint/DllKawaigari_00039148.cpp": 1,
    "src/main/autoport/main_0028CB30.cpp": 1,
    "src/main/autoport/main_002903B4.cpp": 1,
    "src/main/landlint/main_00233D50.cpp": 1,
    "src/main/landlint/main_0028CD1C.cpp": 1,
    "src/main/landlint/main_002905A0.cpp": 1,
    "src/main/landlint/main_002909DC.cpp": 1,
    "src/main/landlint/main_002909F4.cpp": 1,
    "src/main/landlint/main_00290A0C.cpp": 1,
    "src/main/landlint/main_00290AA0.cpp": 1,
    "src/main/landlint/main_00410760.cpp": 2,
    "src/main/landlint/main_00448348.cpp": 1,
    "src/main/twins/main_002907E8.cpp": 1,
    "src/main/autoport/main_00139968.cpp": 1,
    "src/main/autoport/main_001398E0.cpp": 1,
    "src/DllField/landlint/DllField_00037A78.cpp": 1,
}


_vtables = None


def vtable_symbols():
    """our names for the address points of the game's vtables (data_<address>,
    data_<Module>_<offset>)."""
    global _vtables
    if _vtables is None:
        import csv
        _vtables = set()
        path = config.CONFIG / "vtables.csv"
        if path.exists():
            with open(path, encoding="utf-8", newline="") as f:
                for r in csv.DictReader(f):
                    at = int(r["vtable"], 16)
                    _vtables.add(f"data_{at:08X}" if r["module"] == "code.bin" else f"data_{r['module']}_{at:08X}")
        # g6t1006: drafts are judged at the judged version's addresses (as-rev2), config.CONFIG may be as-v1.4:
        # &data_005DD7CC (rev2 H3dContent vtable) was not flagged because v1.4 has it at another address
        for module, ats in _vtable_points().items():
            for at in ats:
                _vtables.add(f"data_{at:08X}" if module == "code.bin" else f"data_{module}_{at:08X}")
    return _vtables


def vtable_ratchet():
    """g6t1006: landed files allowed to keep a hand vtable store until fixed (config/g6/honest_vtable_ratchet.txt)"""
    path = config.ROOT / "config" / "g6" / "honest_vtable_ratchet.txt"
    if not path.exists():
        return set()
    return {ln.split("\t")[0].strip() for ln in path.read_text(encoding="utf-8").splitlines()
            if ln.strip() and not ln.startswith("#")}


_judged = {}


def _judge_image(module):
    """the judged version's image of a module (code.bin or Module.cro), None without its files."""
    if module not in _judged:
        try:
            _judged[module] = config.Image(module if module == "code.bin" else module + ".cro", config.VERSION)
        except FileNotFoundError:       # g6t1482: a file that is there but cannot be read is an error, not 'no vtable store'
            _judged[module] = None
    return _judged[module]


_points = None


def _vtable_points():
    """{module: the judged version's addresses of its vtables' address points}"""
    global _points
    if _points is None:
        import csv
        _points = {}
        path = config.CONFIG / "vtables.csv"
        if path.exists():
            with open(path, encoding="utf-8", newline="") as f:
                for r in csv.DictReader(f):
                    _points.setdefault(r["module"], set()).add(int(r["vtable"], 16))
        for module, ats in list(_points.items()):
            image = _judge_image(module)
            if image is not None:
                moved = set()
                for at in ats:
                    try:
                        moved.add(image.translate(at))
                    except Exception:
                        pass
                _points[module] = moved
    return _points


def pool_target(name):
    """(module, address the game's word at the data symbol points to) for a word in a
    function's code (a literal pool), None for anything else. code.bin's words are final;
    a module's word is what its relocation writes."""
    m = re.fullmatch(r"data_(?:([A-Za-z]\w*?)_)?([0-9A-Fa-f]{8})", name)
    if not m:
        return None
    module = m.group(1) or "code.bin"
    image = _judge_image(module)
    if image is None:
        return None
    try:
        at = image.translate(int(m.group(2), 16))
        if not image.in_code(at):
            return None
        if module == "code.bin":
            return module, image.word(at)
        got = image.reloc(at)
    except Exception:
        return None
    return (module, got[1]) if got and got[0] == "here" else None


_pooled = {}


def pool_vtable(name):
    """g6t1003: a literal-pool word of the game that holds a vtable's address point (the hand
    store *(T **)p = data_<pool word> is the vtable trick in disguise: 0x0047302C's kept draft)."""
    if name not in _pooled:
        got = pool_target(name)
        _pooled[name] = bool(got) and got[1] in _vtable_points().get(got[0], ())
    return _pooled[name]


# an assignment to an object's first word: the vptr slot
VPTR_SYM = re.compile(r"(?:M2C_FIELD\(\w+, [\w ]+\*+, 0\)|\*\s*\((?:[^()=;]*)\)\s*\w+|(?<![\w\])] )\*\w+|\w+\[0\])"
                      r"\s*=\s*(?:\([^()=;]*\)\s*)*&?\s*data_(?:([A-Za-z]\w*?)_)?([0-9A-Fa-f]{8})(?![A-Za-z0-9])(?!\s*\[)")


def near_vtable(module, at, image=None):
    """g6t1159: the address misses a vtable's address point by up to 8 bytes: the RTTI words before it, or a slot
    inside the table after it (a word after the table's end is other data). A hand vtable store with a wrong
    address is the same trick and was passed"""
    pts = _vtable_points().get(module, ())
    if any(0 < p - at <= 8 for p in pts):
        return True
    if not any(0 < at - p <= 8 for p in pts) or image is None:
        return False
    try:
        if module == "code.bin":
            return image.in_code(image.word(at) & ~1)
        got = image.reloc(at)
    except Exception:   # noqa
        return False
    return bool(got) and (got[0] == "far" or (got[0] == "here" and image.in_code(got[1])))


def wrong_vtable_store(text):
    for m in VPTR_SYM.finditer(text):
        module = m.group(1) or "code.bin"
        image = _judge_image(module)
        if image is None:
            continue
        try:
            at = image.translate(int(m.group(2), 16))
        except Exception:   # noqa
            continue
        if near_vtable(module, at, image):     # the judged address only: the name itself is a v1.4 address
            return True
    return False


def vtable_store(text, modules=None):
    if wrong_vtable_store(text):
        return True
    return _vtable_store(text, modules)


def _vtable_store(text, modules=None):
    """a vtable's address assigned by hand: the vtable symbol, its address as a number, or a
    literal-pool word holding it."""
    for m in re.finditer(r"=\s*(?:\([^()=;]*\)\s*)?(&?)\s*(data_\w+|_ZTV\w+)", text):
        if m.group(2).startswith("_ZTV") or m.group(2) in vtable_symbols():
            return True
        # the pool word's own address (an array extern, &) links to the same word: also the trick
        if pool_vtable(m.group(2)):
            return True
    for m in re.finditer(r"=\s*(?:\([^()=;]*\)\s*)?(0[xX][0-9A-Fa-f]{6,8})[uUlL]*\b", text):
        if f"data_{int(m.group(1), 16):08X}" in vtable_symbols():
            return True
    # g6t1006: a CRO vtable as its module offset, stored at offset 0 (M2C_FIELD(arg0, s32 *, 0) = 0x3414; on
    # DllPssMainMenu:0x00001F28); the module comes from the draft's //! line (module=)
    for mod in modules or ():
        for m in CRO_VPTR.finditer(text):
            if f"data_{mod}_{int(m.group(1), 16):08X}" in vtable_symbols():
                return True
    return False


CRO_VPTR = re.compile(r"(?:M2C_FIELD\(\w+, \w+ \*+, 0\)|\*\s*(?:\([^()=;]*\)\s*)?\w+|\w+\[0\])\s*=\s*(?:\([^()=;]*\)\s*)?(0[xX][0-9A-Fa-f]{3,8})[uUlL]*\s*;")


def where_modules(raw):
    """the CRO modules named by a source's //! and //~ lines (raw text, before strip())"""
    return sorted(set(re.findall(r"^//[!~]\s*([A-Za-z]\w*):0x[0-9A-Fa-f]+", raw, re.M)))


_PUN = re.compile(r"\*\s*\(\s*((?:const\s+|unsigned\s+|signed\s+)*[A-Za-z_]\w*(?:::\w+)*(?:\s+(?:int|short|long|char))?)"
                  r"\s*\*\s*\)\s*&\s*([A-Za-z_]\w*)\b(?!\s*(?:->|\.|\[|\(|::))")
_DECL = re.compile(r"(?:^|[;{(,]\s*)((?:const\s+)?(?:unsigned\s+|signed\s+)?[A-Za-z_]\w*(?:::\w+)*"
                   r"(?:\s+(?:int|short|long|char))?)\s+([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*[;=,)]", re.M)
# one representation per family: signedness-only changes are allowed aliasing (C++ [basic.lval]), char is any object
_REP = {}
for _fam, _names in (("char", "u8 s8 char uchar byte undefined undefined1 bool"),
                     ("i16", "u16 s16 short ushort undefined2"),
                     ("i32", "u32 s32 int uint long ulong undefined4"),
                     ("i64", "u64 s64 longlong ulonglong undefined8"),
                     ("f32", "f32 float"), ("f64", "f64 double")):
    for _n in _names.split():
        _REP[_n] = _fam
_NOTTYPE = {"return", "else", "goto", "case", "struct", "class", "typename", "new", "delete", "sizeof", "typedef",
            "using", "namespace", "operator", "throw"}


def _rep(t):
    t = re.sub(r"\b(?:const|signed)\s+", "", t).strip()
    t = re.sub(r"^unsigned(?:\s+|$)", "", t).strip() or "int"
    t = {"short int": "short", "long int": "long", "long long": "longlong"}.get(t, t)
    return _REP.get(t, t)


def type_puns(text):
    """g6t1051: (variable, its declared type, cast type) of every *(T *)&v where v is declared in the text only as
    types of another representation (a struct/float/int read or written as something else). Template T, char
    and signedness-only casts are skipped; a name declared under several types is a pun only against all of them."""
    types = {}
    for m in _DECL.finditer(text):
        if m.group(1).split()[-1] in _NOTTYPE or m.group(2) in _NOTTYPE:
            continue
        types.setdefault(m.group(2), set()).add(_rep(m.group(1)))
    out = []
    for m in _PUN.finditer(text):
        cast, var = _rep(m.group(1)), m.group(2)
        decl = types.get(var)
        if not decl or cast in ("char", "T") or "T" in decl or cast in decl:
            continue
        out.append((var, "/".join(sorted(decl)), cast))
    return out


def conditional(text):
    """a #if, #ifdef, #ifndef or #elif whose condition is not about the version."""
    for m in re.finditer(r"^[ \t]*#[ \t]*(?:if|ifdef|ifndef|elif)\b([^\n]*)", text, re.M):
        if "GAME_VERSION" not in m.group(1):
            return True
    return False


def do_while_0(text):
    for line in text.splitlines():
        if re.search(r"\bwhile\s*\(\s*(?:0|false)\s*\)", line) and not line.rstrip().endswith("\\"):
            return True
    return False


_allow = _flagsets = None


def allowed(source):
    global _allow
    if _allow is None:
        _allow = set()
        path = config.CONFIG / "honest_allow.txt"
        if path.exists():
            for line in path.read_text(encoding="utf-8").splitlines():
                parts = line.split("#")[0].split()
                if len(parts) >= 2:
                    _allow.add((parts[0].replace("\\", "/"), parts[1]))
    try:
        rel = Path(source).resolve().relative_to(config.ROOT).as_posix()
    except ValueError:
        rel = Path(source).as_posix()
    return {reason for path, reason in _allow if path == rel}


def flags_known(cc, flags):
    """a compiler and flags of the project: the defaults or a line of flagsets.txt."""
    global _flagsets
    if _flagsets is None:
        _flagsets = {(config.DEFAULT_CC, " ".join(config.DEFAULT_FLAGS.split()))}
        _flagsets |= {(config.DEFAULT_CC, " ".join(f.split())) for f in getattr(config, "FLAGSETS", {}).values()}
        path = config.CONFIG / "flagsets.txt"
        if path.exists():
            for line in path.read_text(encoding="utf-8").splitlines():
                line = line.split("#")[0].strip()
                if line:
                    c, _, f = line.partition(" ")
                    _flagsets.add((c, " ".join(f.split())))
    return (cc or config.DEFAULT_CC, " ".join((flags or config.DEFAULT_FLAGS).split())) in _flagsets


ALIGNED_DECL = re.compile(r"\b__align\s*\(|\b__alignas\b|\balignas\s*\(|\b__aligned__\s*\(|\baligned\s*\(\s*(?:8|16|32)\s*\)")


def local_align(text):
    """True when a local of a function body has a forced alignment (text is stripped of comments and strings).
    A member or a type that is aligned (struct / class / union body, file scope) is not this."""
    for m in ALIGNED_DECL.finditer(text):
        opened, head = [], 0
        for i, c in enumerate(text[:m.start()]):
            if c == "{":
                before = text[head:i]
                if re.search(r"\)\s*(?:const\s*)?$|\)\s*:[^;{}]*$", before):
                    opened.append(True)                 # a function body (or an if / for block)
                elif re.search(r"\b(?:struct|class|union|namespace)\b[^;()=]*$|\bextern\s*\"[^\"]*\"\s*$", before):
                    opened.append(False)
                else:
                    opened.append(any(opened))          # a bare block or an initializer: what surrounds it
                head = i + 1
            elif c == "}":
                if opened:
                    opened.pop()
                head = i + 1
            elif c == ";":
                head = i + 1
        if opened and opened[-1]:
            return True
    return False


def reasons(source, log="", cc=None, flags=None):
    """the tricks a source uses, its local headers included."""
    source = Path(source)
    found = set()
    raws = [source.read_text(encoding="utf-8", errors="replace")]
    texts = [strip(raws[0])]
    headers = []
    for name in re.findall(r'#\s*include\s*"([^"\n]+)"', source.read_text(encoding="utf-8", errors="replace")):
        for folder in (source.parent, config.ROOT / "include"):
            if (folder / name).is_file():
                raws.append((folder / name).read_text(encoding="utf-8", errors="replace"))
                headers.append(folder / name)
                texts.append(strip(raws[-1]))
                break
    if source.suffix in (".c", ".cpp") and conditional(texts[0]):
        found.add("ifdef")
    if vtable_store(texts[0], where_modules(source.read_text(encoding="utf-8", errors="replace"))):
        found.add("vtable")
    if source.suffix in (".c", ".cpp") and type_puns(texts[0]):
        found.add("pun")
    if any(k > BYTE_OFFSET_RATCHET.get(f, 0) for f, k in _sites([source] + headers, raws).items()):
        found.add("byte-offset")
    for text in texts:
        found |= _text_reasons(text)
    try:
        # g6t7611: a tag of its own, so a draft that brings in the braced form ('same-arms') is still new against a kept
        # row that only has another form (hand_judge.honest_refusal and every other new-minus-kept caller).
        if same_arm_forms(raws):
            found.add("equal-arms")
    except RecursionError:      # absurd nesting: leave it alone rather than lose every other finding
        pass
    # g6t867: the m2c prelude helpers (M2C_ror / M2C_rev16) are unused static inlines in most drafts: not a dummy local
    if any(re.search(r"#(?:177|550)-D", l) and not re.search(r"\bM2C_\w+", l) for l in log.splitlines()):
        found.add("dummy")
    if not flags_known(cc, flags):
        found.add("flags")
    if "vtable" in found and _rel(source) in vtable_ratchet():
        found.discard("vtable")     # g6t1006 ratchet: a landed file grandfathered until fixed (main() lists it)
    return sorted(found - allowed(source)) if found else []


@functools.lru_cache(maxsize=4096)
def _text_reasons(text):
    """what one stripped text says by itself"""
    found = {reason for reason, pattern in PATTERNS if re.search(pattern, text)}
    if same_arms(text):
        found.add("same-arms")
    if local_align(text):
        found.add("local-align")
    if do_while_0(text):
        found.add("do-while-0")
    return frozenset(found)


def _sites(paths, raws):
    """{file: its number of byte-offset sites}"""
    per = {}
    for n, _ in byte_offsets(raws):
        f = _rel(paths[n])
        per[f] = per.get(f, 0) + 1
    return per


def ratchet_note(path):
    """g6t8343: what to do with a listed file that has fewer sites than its line allows, else None"""
    f = _rel(path)
    allow = BYTE_OFFSET_RATCHET.get(f)
    if allow is None:
        return None
    path = Path(path)
    raws = [path.read_text(encoding="utf-8", errors="replace")]
    paths = [path]
    for name in re.findall(r'#\s*include\s*"([^"\n]+)"', raws[0]):
        for folder in (path.parent, config.ROOT / "include"):
            if (folder / name).is_file():
                raws.append((folder / name).read_text(encoding="utf-8", errors="replace"))
                paths.append(folder / name)
                break
    have = _sites(paths, raws).get(f, 0)
    if have >= allow:
        return None
    return (f"clean now: delete its line from BYTE_OFFSET_RATCHET" if not have else
            f"{have} byte-offset site(s) left of {allow}: lower its number in BYTE_OFFSET_RATCHET")


def _rel(path):
    try:
        return Path(path).resolve().relative_to(config.ROOT).as_posix()
    except ValueError:
        return str(path)


def main():
    config.options(__doc__, paths=True)
    files = []
    for arg in sys.argv[1:] or [str(config.ROOT / "src"), str(config.ROOT / "include")]:
        p = Path(arg)
        files += [p] if p.is_file() else sorted(f for f in p.rglob("*") if f.suffix in (".c", ".cpp", ".h", ".hpp"))
    bad = 0
    ratchet = vtable_ratchet()
    for f in files:
        why = reasons(f)
        if _rel(f) in ratchet:
            raw = f.read_text(encoding="utf-8", errors="replace")
            if vtable_store(strip(raw), where_modules(raw)):
                print(f"{f}: vtable (ratchet, config/g6/honest_vtable_ratchet.txt)")
            else:
                print(f"{f}: clean now: delete its line from config/g6/honest_vtable_ratchet.txt")
        note = ratchet_note(f)
        if note:
            print(f"{f}: {note}")
        if why:
            bad += 1
            print(f"{f}: {', '.join(why)}")
    print(f"{bad} of {len(files)} files use a trick")
    sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()
