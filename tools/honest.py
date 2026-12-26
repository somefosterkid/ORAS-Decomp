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
  pun         (g6t1051) a variable read or written through a pointer cast to another type:
              *(u32 *)&col = 0xffffffff on a ColorRgba local, *(int *)&f on a float. the
              type is wrong or the code is not port-ready (strict aliasing): assign the
              members, use the shared header's union/accessor. char access and a
              signedness-only change (int/unsigned) are not puns.

an entry of config/<version>/honest_allow.txt (<source path> <reason>  # why)
lifts one reason for one file. only a maintainer adds to it: a real hardware
register is volatile, a system call is an svc. sources never excuse themselves.
"""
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
    for toks, _ in parsed:
        streams = [toks]
        if any(x in helpers for x in toks):
            streams.append(_expand(toks, helpers))
        for t in streams:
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


def reasons(source, log="", cc=None, flags=None):
    """the tricks a source uses, its local headers included."""
    source = Path(source)
    found = set()
    raws = [source.read_text(encoding="utf-8", errors="replace")]
    texts = [strip(raws[0])]
    for name in re.findall(r'#\s*include\s*"([^"\n]+)"', source.read_text(encoding="utf-8", errors="replace")):
        for folder in (source.parent, config.ROOT / "include"):
            if (folder / name).is_file():
                raws.append((folder / name).read_text(encoding="utf-8", errors="replace"))
                texts.append(strip(raws[-1]))
                break
    if source.suffix in (".c", ".cpp") and conditional(texts[0]):
        found.add("ifdef")
    if vtable_store(texts[0], where_modules(source.read_text(encoding="utf-8", errors="replace"))):
        found.add("vtable")
    if source.suffix in (".c", ".cpp") and type_puns(texts[0]):
        found.add("pun")
    for text in texts:
        for reason, pattern in PATTERNS:
            if re.search(pattern, text):
                found.add(reason)
        if same_arms(text):
            found.add("same-arms")
        if do_while_0(text):
            found.add("do-while-0")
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
    return sorted(found - allowed(source))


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
        if why:
            bad += 1
            print(f"{f}: {', '.join(why)}")
    print(f"{bad} of {len(files)} files use a trick")
    sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()
