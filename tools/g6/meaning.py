"""Meaning guard (g6t184): does a "closer" draft still do what the draft it replaces does?

A judge-gated rewrite (minedrules, fitfix const, quirkfix...) can score closer by changing behaviour: a dropped
return, another argument count, a different constant in a test. The Black/White decomp found such "closer" bests in
every wave (/ -> %, a dropped u8 narrowing); g6t168 put 202 of them into bestof. This module compares two drafts
of one function on a token-level normal form (no compile, ~1 ms a draft, cached by text hash):

  calls     set of callees and of (callee, argument count) (sets, not counts: loopfix/goto removal duplicate a
            tail); a call may gain arguments (Ghidra under-types code*, import stubs and (void) prototypes; the
            judge rewards an argument only when the game sets that register) but never lose one, except
            literal-0 ones (farfix zero3); callee = its 8-hex address when the name has one (sub_main_X,
            FUN_X, _Z12sub_0014E380v), else the last name component; an indirect call (*fp)(..) is "<ind>" (its
            argument count is not compared: Ghidra's code* calls often drop the this/args); levers: a direct call
            vs an indirect one, a name vs an address (Btl_Set4512CC == @004512CC by its tail), a function of <= 16
            bytes (import stub, thunk, wrapper: functions.csv) vs any other callee; Ghidra helpers
            (SBORROW4, CONCAT44, ZEXT, ...) are not calls
  returns   whether there is a 'return expr;' and an early 'return;' (a trailing 'return;' is free), the set
            of returned constants
  tests     set of constants compared with == != < <= > >=; levers that keep the meaning are normalised:
            x<c == x<=c-1, x>c == x>=c+1 (one threshold each), x==0 == x<1, and a sign-extended byte/half
            (-1 vs 0xFF / 0xFFFF); a literal-pool global (data_X) tested on one side may be the other's constant
  stores    set of store targets (assignment / ++ / -- to memory or a global): ->field / .field, the last
            constant of a raw-offset lvalue, a global's address; when only one draft spells stores by field the
            raw offsets of the other can not be paired, then only the number of memory stores is compared.
            Locals (declarations, plain names, local arrays and by-value locals) are not stores. Loop roll lever
            (loopfix): a run of >= 2 offset stores against a new 'lt N' loop bound and an indexed store.

  sig(text, where)              -> dict or None (no function definition found)
  compare(old, new, where)      -> ("same"|"differ"|"unknown", [reasons])
  python3 -I tools/g6/meaning.py OLD.cpp NEW.cpp [WHERE] [-v]
"""
import hashlib
import re
import sys
from collections import Counter
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))

TOKEN = re.compile(r"(?:\d+\.\d*|\.\d+)(?:[eE][-+]?\d+)?[fF]?|\d+[eE][-+]?\d+[fF]?|0[xX][0-9a-fA-F]+[uUlL]*|\d+[uUlL]*|"
                   r"[A-Za-z_]\w*|<<=|>>=|->|\+\+|--|<<|>>|<=|>=|==|!=|&&|\|\||::|[-+*/%&|^]=|\S")
MARK = re.compile(r"^[ \t]*(?://|/\*)![ \t]*(\S+)(?:[ \t]+(\S+))?", re.M)
TYPES = set("""void bool char short int long float double signed unsigned const volatile struct class union enum
u8 s8 u16 s16 u32 s32 u64 s64 f32 f64 vu8 vu16 vu32 uintptr_t intptr_t size_t undefined undefined1 undefined2
undefined3 undefined4 undefined8 byte ushort uint ulong sbyte ulonglong longlong code wchar_t""".split())
NOTCALL = TYPES | set("""if while for switch return sizeof static_cast reinterpret_cast const_cast dynamic_cast catch
operator new delete alignof decltype typeid throw offsetof""".split())
HELPER = re.compile(r"^(?:SBORROW\d|SCARRY\d|CARRY\d|CONCAT\d+|ZEXT\d+|SEXT\d+|SUB\d+|POPCOUNT|LZCOUNT|NaN|ABS|"
                    r"M2C_\w+|G6_fbits|G6_ubits|__builtin_\w+|__clz|__assume|__nop|assert|static_assert|"
                    r"D?MULTU?_HI|CLZ|REVERSE_BITS|ROTATE_RIGHT|ARM_RRX|BSWAP\w+|GLUE_F64|"   # g6t209: m2c macros
                    r"__aeabi_u?idiv(?:mod)?)\Z")   # g6t362: armcc's own / and % (draftfix 'rem' writes the operator)
ADDR = re.compile(r"(?:^|_)([0-9A-Fa-f]{8})(?:_|\Z)")
TAILHEX = re.compile(r"[A-Za-z_](?<![0-9A-F])([0-9A-F]{6,8})\Z")
IDENT = re.compile(r"[A-Za-z_]\w*\Z")
CMP = {"==", "!=", "<", ">", "<=", ">="}
ASSIGN = {"=", "+=", "-=", "*=", "/=", "%=", "&=", "|=", "^=", "<<=", ">>="}
GLOBAL = re.compile(r"^(?:data_|DAT_|PTR_|g_|s_|sData|sym_)|::")
ESC = {"\\0": 0, "\\n": 10, "\\r": 13, "\\t": 9, "\\\\": 92, "\\'": 39, '\\"': 34, "\\a": 7, "\\b": 8}


def _chars(m):
    s = m.group(0)
    if s.startswith("'"):
        body_ = s[1:-1]
        if body_ in ESC:
            return " %d " % ESC[body_]
        if body_.startswith("\\x"):
            try:
                return " %d " % int(body_[2:], 16)
            except ValueError:
                return " 0 "
        if len(body_) == 1:
            return " %d " % ord(body_)
        return " 0 "
    return re.sub(r"[^\n]", " ", s)


def lex(text):
    """tokens of text with comments, strings and # lines dropped; char literals become their number"""
    text = re.sub(r"/\*.*?\*/|//[^\n]*|\"(?:\\.|[^\"\\\n])*\"|'(?:\\.|[^'\\\n])*'", _chars, text, flags=re.S)
    text = re.sub(r"^[ \t]*#[^\n]*", "", text, flags=re.M)
    return TOKEN.findall(text)


_CANON = {}


def _canon(w):
    if w not in _CANON:
        try:
            import match
            _CANON[w] = match.canon_where(w)
        except Exception:   # noqa  (SystemExit too: an unknown module name)
            _CANON[w] = w
        except SystemExit:
            _CANON[w] = w
    return _CANON[w]


def _spans(text, where):
    """[(text after WHERE's //! marker up to the next marker, symbol)]: every marker naming WHERE (a draft may repeat
    the marker: permbest keeps a header one), else the first marker; [(text, None)] without markers"""
    ms = list(MARK.finditer(text))
    if not ms:
        return [(text, None)]
    want = _canon(where) if where else None
    pick = [i for i, m in enumerate(ms) if want is not None and _canon(m.group(1)) == want] or [0]
    return [(text[ms[i].end():ms[i + 1].start() if i + 1 < len(ms) else len(text)], ms[i].group(2)) for i in pick]


def body(toks, sym=None):
    """tokens of the function body (inside its outer braces) of the definition naming SYM, else the last one"""
    defs, depth, i = [], 0, 0
    while i < len(toks):
        t = toks[i]
        if t == "{" and depth == 0 and i and toks[i - 1] in (")", "const"):
            d, end = 0, None
            for j in range(i, len(toks)):
                if toks[j] == "{":
                    d += 1
                elif toks[j] == "}":
                    d -= 1
                    if d == 0:
                        end = j
                        break
            if end is None:
                break
            s = i
            while s > 0 and toks[s - 1] not in (";", "}", "{"):
                s -= 1
            defs.append((s, i, end))
            i = end + 1
            continue
        if t in ("(", "["):
            depth += 1
        elif t in (")", "]"):
            depth -= 1
        i += 1
    if not defs:
        return None
    pick = defs[-1]
    if sym:
        names = {sym}
        if sym.startswith("_Z"):
            names |= set(re.findall(r"\d+([A-Za-z_]\w*)", sym)[-1:])
        def _dname(s, i):   # g6t1038: the declarator name (token before the first '('), not any token since the last ';'
            k = toks.index("(", s, i) if "(" in toks[s:i] else -1
            return toks[k - 1] if k > s else None
        pick = next(((s, i, end) for s, i, end in defs if _dname(s, i) in names),
                    next(((s, i, end) for s, i, end in defs if names & set(toks[s:i])), pick))
    s, i, end = pick
    b = toks[i + 1:end]
    # g6t301 (constparam): a body that only calls a static helper of the file ('[return] H(args);', the draft's
    # literal moved into H's parameter) means the helper's body
    k = 1 if b[:1] == ["return"] else 0
    # g6t1038: only a ONE-statement body whose callee is a name ('((f(..)));' matched '(' in every helper's header)
    if len(b) >= k + 4 and b[-1] == ";" and b[k + 1] == "(" and b[-2] == ")" and b.count(";") == 1 and re.match(r"[A-Za-z_]\w*\Z", b[k]):
        for s2, i2, end2 in defs:
            if (s2, i2, end2) != pick and "static" in toks[s2:i2] and b[k] in toks[s2:i2]:
                return toks[i2 + 1:end2]
    return b


def num(t):
    t = t.rstrip("uUlL")
    try:
        if t.lower().startswith("0x"):
            return int(t, 16)
        if "." in t or "e" in t or "E" in t or t.endswith(("f", "F")):
            return float(t.rstrip("fF"))
        return int(t, 8) if len(t) > 1 and t[0] == "0" else int(t)
    except ValueError:
        return None


def _match_fwd(toks, i):
    d = 0
    for j in range(i, len(toks)):
        if toks[j] in ("(", "[", "{"):
            d += 1
        elif toks[j] in (")", "]", "}"):
            d -= 1
            if d == 0:
                return j
    return len(toks) - 1


def _match_back(toks, i):
    d = 0
    for j in range(i, -1, -1):
        if toks[j] in (")", "]", "}"):
            d += 1
        elif toks[j] in ("(", "[", "{"):
            d -= 1
            if d == 0:
                return j
    return 0


def _is_cast(inner):
    """(T), (T *), (struct X *), (const u8 *): a cast's parenthesised type"""
    if not inner or inner[0] == "*" or "(" in inner:
        return False
    if not all(IDENT.match(t) or t in ("*", "&", "::", "<", ">", ",") for t in inner):
        return False
    return inner[-1] in ("*", "&") or all(IDENT.match(t) or t == "::" for t in inner)


def _isnum(t):
    return t[0].isdigit() or (t[0] == "." and len(t) > 1)


def _operand(toks, i, step):
    """the constant operand at toks[i] (step +1: right of an operator, -1: left of it), or None"""
    if step > 0:
        j = i
        while j < len(toks) and toks[j] == "(":         # (type)c / (c)
            k = _match_fwd(toks, j)
            j = k + 1 if _is_cast(toks[j + 1:k]) else j + 1
        neg = 1
        if j < len(toks) and toks[j] == "-":
            neg, j = -1, j + 1
        if j < len(toks) and _isnum(toks[j]):
            v = num(toks[j])
            if v is not None and (j + 1 >= len(toks) or toks[j + 1] not in
                                  ("*", "/", "+", "-", "<<", ">>", "&", "|", "^", "%", "(", "[", ".", "->")):
                return v * neg
        return None
    j = i
    while j >= 0 and toks[j] == ")":
        j -= 1
    if j >= 0 and _isnum(toks[j]):
        prev = toks[j - 1] if j else ";"
        neg = prev == "-" and (j < 2 or toks[j - 2] in ("(", "&&", "||", "!", ",", "?", ":", ";", "return", "{"))
        if neg or prev in ("(", "&&", "||", "!", ",", "?", ":", ";", "return", "{"):
            v = num(toks[j])
            return None if v is None else (-v if neg else v)
    return None


def _pool_operand(toks, i, step):
    """a literal-pool global (data_X / DAT_X) right of / left of a comparison: the constant a rewrite may inline"""
    j = i
    while 0 <= j < len(toks) and toks[j] in ("(", ")", "*"):
        j += step
    return 0 <= j < len(toks) and bool(re.match(r"(?:data|DAT|PTR)_[0-9A-Fa-f]{8}\Z", toks[j]))


def _lvalue(toks, i):
    """(lvalue tokens ending at toks[i], the token before them): walk back over a postfix expression"""
    j = i
    while j >= 0:
        t = toks[j]
        if t in (")", "]"):
            j = _match_back(toks, j) - 1
            continue
        if IDENT.match(t) or t in ("->", ".", "::"):
            if IDENT.match(t) and j > 0 and IDENT.match(toks[j - 1]) and toks[j - 1] != "return":
                break                           # "int x": a declaration starts here
            j -= 1
            continue
        if t == "*" and (j == 0 or toks[j - 1] in (";", "{", "}", "(", ",", "*", ")", "else", "do") or toks[j - 1] in ASSIGN):
            j -= 1
            continue
        break
    lv = toks[j + 1:i + 1]
    # g6t867: 'u8 **o = ...' is a declaration: its star run follows a type name, so the stars are no dereference
    if j >= 1 and toks[j] == "*" and lv and lv[0] == "*" and IDENT.match(toks[j - 1]) and toks[j - 1] not in ("return", "else", "do", "case", "goto"):
        k = 0
        while k < len(lv) and lv[k] == "*":
            k += 1
        if k < len(lv):
            return lv[k:], "*"
    return lv, (toks[j] if j >= 0 else ";")


def _locals(b):
    """names of local arrays and by-value locals (T a[3]; S s;): a[i] = / s.f = writes the frame, not memory"""
    out = set()
    for i in range(1, len(b) - 1):
        t, p, nx = b[i], b[i - 1], b[i + 1]
        if not IDENT.match(t) or t in NOTCALL or nx not in ("[", ";", "="):
            continue
        pp = b[i - 2] if i >= 2 else ";"
        if p in TYPES and p not in ("const", "volatile") or (IDENT.match(p) and p not in NOTCALL and p not in
                                                              ("return", "else", "goto", "case", "do")
                                                              and pp in (";", "{", "}", "const")):
            out.add(t)
    return out


ELEM = {"u8": 1, "s8": 1, "char": 1, "bool": 1, "u16": 2, "s16": 2, "short": 2, "u64": 8, "s64": 8, "f64": 8, "double": 8}
_ELEMSZ = {}


def _elem_sizes(b):
    """name -> element size in bytes of the pointers declared as T *name (g6t561: arg0[1] is byte offset 1*size, not 1)"""
    out = {}
    for i in range(1, len(b) - 1):
        if IDENT.match(b[i]) and b[i - 1] == "*" and b[i + 1] in (",", ")", ";", "=", "["):
            j = i - 1
            stars = 0
            while j >= 0 and b[j] == "*":
                stars += 1
                j -= 1
            if j >= 0 and IDENT.match(b[j]):
                out[b[i]] = 4 if stars > 1 or b[j] not in ELEM else ELEM[b[j]]
                if stars == 1 and b[j] in WORDS:
                    _MATHPTR[b[i]] = WORDS[b[j]]    # g6t735: Vec3 *p; '*p = v' stores 3 words
    return out


_MATHPTR = {}
FRAME_RULES = True  # g6t962: local-array / pointer-local frame writes and template angle brackets are no stores / tests
LAST_FRAME = []     # g6t962: the reasons compare() gave 'same' ONLY by the FRAME_RULES (bestof then asks the game, see compare)
_LARR = set()       # g6t962: names declared as local arrays (T a[N];) in the body being read
_LDECL = set()      # g6t962: every local declared in the body (pointers too): M2C_FIELD(&p, T *, K) writes the frame


def _local_arrays(b, loc, arrays=True):
    """g6t962: names declared as local arrays: '; T name [' / '; T *name [' (an array of pointers; 'T *p' alone is no array);
    ARRAYS=False: every local declared at a statement start, pointers too ('; T *p ;' / '= '): &p is a frame address"""
    out = set()
    for i in range(1, len(b) - 1):
        if not IDENT.match(b[i]) or b[i] in NOTCALL or b[i + 1] not in (("[",) if arrays else ("[", ";", "=")):
            continue
        j = i - 1
        while j > 0 and b[j] == "*":
            j -= 1
        if (b[j] in TYPES or (IDENT.match(b[j]) and b[j] not in NOTCALL)) and (j == 0 or b[j - 1] in (";", "{", "}") or b[j - 1] in TYPES):
            out.add(b[i])
    return out


def _template_angles(b):
    """g6t962: indices of the '<' '>' of a template argument list NAME<args>( / NAME<args>:: (CopyBlockTo<s32, 3>(..),
    C_bitcast<f32>(..)): args only types, numbers, ',', '*', '&', '::'; they are no comparisons (read as 'tests lt 3')"""
    out = set()
    for i in range(1, len(b) - 2):
        if b[i] != "<" or not IDENT.match(b[i - 1]) or b[i - 1] in NOTCALL and b[i - 1] not in TYPES:
            continue
        j = i + 1
        while j < len(b) and j < i + 16 and (IDENT.match(b[j]) or b[j][0].isdigit() or b[j] in (",", "*", "&", "::")):
            j += 1
        if j < len(b) - 1 and j > i + 1 and b[j] == ">" and b[j + 1] in ("(", "::"):
            out.update((i, j))
    return out


def _cast_frame(lv):
    """g6t962: LV is '*(T *)((u8 *)arr + K)' / '*(T *)arr' with ARR a local array (not indexed: arr[i] may hold a pointer):
    every other identifier is a cast type ('(' NAME '*' / ')')"""
    arr = [i for i, t in enumerate(lv) if t in _LARR]
    if len(arr) != 1 or (arr[0] + 1 < len(lv) and lv[arr[0] + 1] in ("[", "->", ".")):
        return False
    for i, t in enumerate(lv):
        if i == arr[0] or not IDENT.match(t):
            continue
        if not (t in TYPES or (i and lv[i - 1] in ("(", "const", "unsigned", "signed") and i + 1 < len(lv) and lv[i + 1] in ("*", ")"))):
            return False
    return all(t in ("*", "(", ")", "+", "&") or IDENT.match(t) or t[0].isdigit() for t in lv)


def _store_key(lv, before, loc=()):
    if not lv:
        return None
    if (lv[0] in loc or lv[0] in _LARR) and len(lv) > 1 and lv[1] in ("[", "."):
        return None                             # a local array element / by-value local's field (g6t962: T *a[N] too)
    if IDENT.match(before) and before not in ("return", "else", "do", "case"):
        return None                             # declaration: T x = ... / T *p = ...
    if before == "*" and lv[0] != "*":
        return None
    if lv[0] == "*" and _LARR and _cast_frame(lv):
        return None                             # g6t962: Ghidra's *(T *)((u8 *)arr + K) = v of a local array writes the frame
    if lv[0] == "*" and len(lv) >= 2 and all(IDENT.match(t) or t == "*" for t in lv) and before in TYPES:
        return None
    if lv[0] == "M2C_FIELD":                    # m2c: M2C_FIELD(base, T *, off) = v
        if len(lv) > 4 and lv[1:3] == ["(", "&"] and (lv[3] in loc or lv[3] in _LDECL) and lv[4] == ",":
            return None                         # g6t722: M2C_FIELD(&local, T *, K) = v writes a by-value local, as local.x = v does
        if len(lv) > 3 and lv[1] == "(" and lv[2] in _LARR and lv[3] == ",":
            return None                         # g6t962: M2C_FIELD(arr, T *, K) = v of a LOCAL ARRAY (T arr[N]; decays to &arr[0]) writes the frame
        if len(lv) > 8 and lv[1:3] == ["(", "&"] and lv[3] in _LARR and lv[4] == "[" and lv[6:8] == ["]", ","]:
            return None                         # g6t962: M2C_FIELD(&arr[i], T *, K) = v, the same local array element
        ns = [num(t) for t in lv[-3:] if t[0].isdigit()]
        # g6t1011: M2C_FIELD(p, T, 0) is the store *p ('d'), as the game-side text may spell it (CRO dtors: o:0 vs d)
        return "o:%x" % ns[-1] if ns and isinstance(ns[-1], int) and ns[-1] else "d"
    if len(lv) == 4 and lv[1] == "[" and lv[3] == "]" and lv[0] in _ELEMSZ and lv[2][0].isdigit() and isinstance(num(lv[2]), int):
        return "o:%x" % (num(lv[2]) * _ELEMSZ[lv[0]])       # array index -> byte offset (g6t561)
    if len(lv) == 10 and lv[:2] == ["(", "("] and IDENT.match(lv[2]) and lv[3:5] == ["*", ")"] and IDENT.match(lv[5]) and lv[6:8] == [")", "["] \
            and lv[9] == "]" and lv[8][0].isdigit() and isinstance(num(lv[8]), int):
        return "o:%x" % (num(lv[8]) * ELEM.get(lv[2], 4))          # g6t722: ((T *)p)[N] = v is the store at byte N * sizeof(T)
    mem = lv[0] == "*" or any(t in ("->", ".", "[") for t in lv)
    if not mem:
        if len(lv) == 1 or (len(lv) == 3 and lv[1] == "::"):
            name = "".join(lv)
            if GLOBAL.search(name):
                m = ADDR.search(name)
                return "g:" + (m.group(1).upper() if m else name)
        return None
    if len(lv) == 3 and lv[1] == "->" and _MATHPTR.get(lv[0]) == 3 and lv[2] in ("x", "y", "z"):
        return "d" if lv[2] == "x" else "o:%x" % (4 * "xyz".index(lv[2]))   # g6t735: p->y of a Vec3 *p is p[1]
    tk = _typed_key(lv)
    if tk:
        return "f:" + tk
    for k in range(len(lv) - 1, -1, -1):
        if lv[k] in ("->", ".") and k + 1 < len(lv) and IDENT.match(lv[k + 1]):
            return "f:" + _field_at(lv, k)
    ns = [num(t) for t in lv if t[0].isdigit()]
    ns = [x for x in ns if isinstance(x, int)]
    return "o:%x" % ns[-1] if ns else "d"


_VARTY = {}         # g6t1072: name -> record type of the pointers declared 'T *name' (and 'this' of a 'C::m(' span) in the span read


def _var_types(toks):
    out = {}
    for i in range(1, len(toks) - 1):
        if toks[i] == "*" and IDENT.match(toks[i - 1]) and IDENT.match(toks[i + 1]) and i + 2 < len(toks) \
                and toks[i + 2] in (",", ")", ";", "=") and (i < 2 or toks[i - 2] not in ("->", ".", "*", "::")):
            out.setdefault(toks[i + 1], set()).add(toks[i - 1])
    for i in range(1, len(toks) - 2):
        if toks[i] == "::" and IDENT.match(toks[i - 1]) and IDENT.match(toks[i + 1]) and toks[i + 2] == "(":
            out.setdefault("this", set()).add(toks[i - 1])
            break
    return {k: next(iter(v)) for k, v in out.items() if len(v) == 1}


def _typed_key(lv):
    """g6t1072: 'F+0xOFF' for a pure member chain X->...->F->G whose last hop's offset the shared header layout gives
    (hdrlayout: G at OFF in the pointee record of F), the same key the game-shaped '*(T *)((int)X->F + OFF) = v' gets
    from _field_at, so a typed rewrite and a raw-offset draft that write the same bytes compare equal. None when any
    hop is unknown (no declared type, an untrusted record, a non-pointer member): the name keys stay."""
    if len(lv) < 5 or len(lv) % 2 == 0 or lv[-2] != "->" or lv[0] not in _VARTY:
        return None
    if not all(IDENT.match(lv[j]) for j in range(0, len(lv), 2)) or not all(lv[j] in ("->", ".") for j in range(1, len(lv), 2)):
        return None
    try:
        import hdrlayout
    except ImportError:
        return None
    rec = _VARTY[lv[0]]
    for j in range(2, len(lv), 2):
        f = hdrlayout.field(rec, lv[j])
        if f is None:
            return None
        if j == len(lv) - 1:
            return "%s+0x%x" % (lv[j - 2], f[0]) if j >= 4 else None
        if lv[j + 1] == "->":
            rec = hdrlayout.pointee(f[1])
            if rec is None:
                return None
        else:
            return None             # an embedded member's member: its offset adds to the outer one (not keyed here)
    return None


OFFNAME = re.compile(r"(unk|m)_([0-9A-Fa-f]+)\Z")
_WIDEPADS = None


def _widepads():
    """g6t794: unk_HEX names declared as arrays of something wider than a byte (u32 unk_18[4]): 'unk_18 + K' is not byte K"""
    global _WIDEPADS
    if _WIDEPADS is None:
        _WIDEPADS = set()
        inc = Path(__file__).resolve().parent.parent.parent / "include"
        pat = re.compile(r"^\s*(\w+)\s+\**(unk_[0-9A-Fa-f]+)\s*\[", re.M)
        for h in inc.rglob("*.h") if inc.is_dir() else ():
            try:
                t = h.read_text(encoding="utf-8", errors="replace")
            except OSError:
                continue
            if "unk_" in t:
                _WIDEPADS.update(n for ty, n in pat.findall(t) if ty not in ("u8", "s8", "char", "undefined", "byte"))
    return _WIDEPADS


def _field_at(lv, k):
    """g6t794: the store key of field lv[k + 1] reached by lv[k] ('->' / '.'). A field named by its offset (unk_18, m_90: the
    header generators' convention) directly off a plain pointer/object is keyed by that offset, and a byte-pad access
    'p->unk_18 + 8' by the byte it reaches (0x20): a header split that renamed the pad's bytes (unk_18 + 8 -> unk_20) is the
    same store, not a field change. Anything else (named fields, members of members) stays keyed by its name."""
    name = lv[k + 1]
    m = OFFNAME.match(name)
    if not m or k < 1 or not IDENT.match(lv[k - 1]) or (k >= 2 and lv[k - 2] in ("->", ".", "::")):
        return name
    off = int(m.group(2), 16)
    if k + 3 < len(lv) and lv[k + 2] in ("+", "-") and lv[k + 3][0].isdigit():
        n = num(lv[k + 3])
        if m.group(1) != "unk" or not isinstance(n, int) or name in _widepads() or (k + 4 < len(lv) and lv[k + 4] in ("*", "[", "->", ".")):
            return name + lv[k + 2] + lv[k + 3]
        off = off + n if lv[k + 2] == "+" else off - n
    return "@%x" % off


def _demangle_last(name):
    """_Z12sub_0014E380v -> sub_0014E380, _ZN3Foo3barEv -> bar (the last length-prefixed component)"""
    i, last = 2, name
    while i < len(name):
        if name[i].isdigit():
            j = i
            while j < len(name) and name[j].isdigit():
                j += 1
            n = int(name[i:j])
            last, i = name[j:j + n], j + n
            if name[i:i + 1] != "" and not name[i].isdigit() and name[i] not in "NKS":
                break
        elif name[i] in "NKS":
            i += 1
        else:
            break
    return last


ALIAS = {"HintPreloadData": "__pld"}


def _callee(name):
    name = ALIAS.get(name, name)
    if name.startswith("_Z"):
        name = _demangle_last(name)
    m = ADDR.search(name)
    if m:
        return "@" + m.group(1).upper()
    m = TAILHEX.search(name)                    # a worker's name keeping the address: Btl_Set4512CC
    if m and sum(c.isdigit() for c in m.group(1)) >= 2:
        return "@%08X" % int(m.group(1), 16)
    return name


def features(b, sig=None):
    calls, rets, rconst, tests, stores = Counter(), [0, 0], Counter(), set(), Counter()
    asg = set()                 # g6t385: callees whose result is assigned (a by-value struct return = hidden pointer arg)
    n, pool = len(b), 0
    loc = _locals(b)
    _LARR.clear()
    _LDECL.clear()
    tangles = set()
    if FRAME_RULES:
        _LARR.update(_local_arrays(b, loc))
        _LDECL.update(_local_arrays(b, loc, arrays=False))
        tangles = _template_angles(b)
    _ELEMSZ.clear()
    _MATHPTR.clear()
    _ELEMSZ.update(_elem_sizes(sig if sig else b))
    _VARTY.clear()
    _VARTY.update(_var_types(sig if sig else b))
    for i, t in enumerate(b):
        if t == "(" and i:
            p = b[i - 1]
            callee = None
            if IDENT.match(p) and p not in NOTCALL and not HELPER.match(p):
                q = b[i - 2] if i >= 2 else ";"
                if not IDENT.match(q) or q in ("return", "else", "case", "do"):
                    callee = _callee(p)       # an IDENT before the name: a declaration "T f(" / "T x(" (ctor init)
            elif p == ")":
                o = _match_back(b, i - 1)
                inner = b[o + 1:i - 1]
                if o > 0 and b[o - 1] == "M2C_FIELD":
                    callee = "<ind>"            # M2C_FIELD(p, T (**)(), off)(...): a call through a loaded pointer
                elif inner and inner[0] == "*" and not (o > 0 and (IDENT.match(b[o - 1]) or b[o - 1] in (">", "]"))):
                    callee = "<ind>"
            if callee is not None:
                e = _match_fwd(b, i)
                args, d, cur = [], 0, []
                if e > i + 1 and not (e == i + 2 and b[i + 1] == "void"):
                    for k in range(i + 1, e):
                        if b[k] in ("(", "[", "{"):
                            d += 1
                        elif b[k] in (")", "]", "}"):
                            d -= 1
                        elif b[k] == "," and d == 0:
                            args.append(cur)
                            cur = []
                            continue
                        cur.append(b[k])
                    args.append(cur)
                if callee == "<ind>":
                    calls[callee, None, None] += 1      # code* is untyped: Ghidra's () drops the this/args
                else:                                   # (callee, argument count, how many are not a literal 0)
                    nz = sum(1 for x in args if [y for y in x if y not in ("(", ")")][-1:] != ["0"] or
                             any(y in ("*", "-", "+", "[", "->", ".") for y in x))
                    this = 1 if i >= 2 and b[i - 2] in ("->", ".") and IDENT.match(p) else 0   # g6t657: 'p->f(a)' passes p: the implicit this counts as an argument (Ghidra's f(p, a))
                    calls[callee, len(args) + this, nz + this] += 1
                    if i >= 2 and b[i - 2] == "=" and IDENT.match(b[i - 1]):
                        asg.add(callee)
        elif t == "return":
            if i + 1 < n and b[i + 1] == ";":
                if i + 2 < n:                   # a trailing 'return;' (last statement) is free
                    rets[1] += 1
            else:
                rets[0] += 1
                e = i + 1
                while e < n and b[e] != ";":
                    e += 1
                seg = b[i + 1:e]
                if len(seg) == 1 and seg[0] in ("true", "false"):
                    rconst[1 if seg[0] == "true" else 0] += 1
                else:
                    v = _operand(b, i + 1, 1)
                    if v is not None and seg and _isnum(seg[-1].lstrip("-")) or (v is not None and seg[-1] == ")"):
                        rconst[v] += 1
        elif t == "case":
            # g6t212: a case label is an == test (an if chain rewritten as a switch keeps its tests); a label
            # that only joins the default ('case 3: default:') or an empty 'case 3: break;' when nothing has a
            # default (switchfix fill: the values the game's table sends to the default) tests nothing
            v = _operand(b, i + 1, 1)
            j = i + 1
            while j < n and b[j] != ":":
                j += 1
            k = j + 1
            while k < n and b[k] == "case":
                while k < n and b[k] != ":":
                    k += 1
                k += 1
            # g6t1114: also a label run that ends in a bare 'return;' when the switch has no default and the run holds
            # another label too (switchfix fill 'case 4: case 1: case 2: return;', DllBox:0xEF94): the game table sends
            # those values to the out-of-range exit, so the added label is the >= 5-label table bound, not a new test
            multi = (j + 1 < n and b[j + 1] == "case") or (i and b[i - 1] == ":" and "case" in b[max(0, i - 5):i - 1])
            if multi and k + 1 < n and b[k] == "return" and b[k + 1] == ";" and "default" not in b:
                joins = True
            else:
                joins = k < n and (b[k] == "default" or (b[k] == "break" and "default" not in b))
            if isinstance(v, int) and not joins:
                tests.add(("eq", v))
        elif t in CMP:
            if t in ("<", ">") and i and b[i - 1] in ("static_cast", "reinterpret_cast", "const_cast", "dynamic_cast", "template"):
                continue
            if i in tangles:
                continue
            v, op = _operand(b, i + 1, 1), t
            if v is None:
                v = _operand(b, i - 1, -1)
                op = {"<": ">", ">": "<", "<=": ">=", ">=": "<="}.get(t, t)
            if v is None:
                if _pool_operand(b, i + 1, 1) or _pool_operand(b, i - 1, -1):
                    pool += 1
                continue
            if op in ("<=", ">") and isinstance(v, int):
                v += 1
            tests.add(("eq" if op in ("==", "!=") else "lt", v))
        elif t in ASSIGN or t in ("++", "--"):
            prefix = t in ("++", "--") and i + 1 < n and (IDENT.match(b[i + 1]) or b[i + 1] in ("*", "(")) \
                and not (i and (IDENT.match(b[i - 1]) or b[i - 1] in (")", "]")))
            if prefix:
                e = i + 1
                while e < n and b[e] not in (";", ",", ")", "]") and b[e] not in ASSIGN and b[e] not in CMP:
                    e += 1
                k = _store_key(b[i + 1:e], ";", loc)
            else:
                lv, before = _lvalue(b, i - 1)
                k = _store_key(lv, before, loc)
            if k:
                wt = [] if prefix else [WORDS[x] for x in lv if x in WORDS]
                if not wt and not prefix and len(lv) == 2 and lv[0] == "*" and lv[1] in _MATHPTR:
                    wt = [_MATHPTR[lv[1]]]                  # g6t735: *p = v through a math-type pointer (objcopy)
                if wt and (k == "d" or k.startswith("o:")):     # g6t191: a whole math-type store (structcopy)
                    k = "v:%x:%d" % (0 if k == "d" else int(k[2:], 16), wt[0])
                stores[k] += 1
    return {"calls": calls, "rets": tuple(rets), "rconst": rconst, "tests": tests, "pool": pool, "stores": stores, "asg": asg}


# g6t191: the shared math types (include/MathTypes.h) in 32-bit words: an assignment of one stores them all
WORDS = {"Vec2": 2, "Vec3": 3, "Vec4": 4, "Unk_Vec4f": 4, "Mtx34": 12, "Mtx44": 16}


def _covered(sa, sb):
    """sb with each whole math-type store v:OFF:N replaced by the word keys of sa it covers (byte offsets OFF+4i
    for a byte base, element offsets OFF+i for a word pointer; d = offset 0), or o:OFF when it covers none"""
    if not any(k.startswith("v:") for k in sb):
        return sb
    out = Counter()
    for k, v in sb.items():
        if not k.startswith("v:"):
            out[k] += v
            continue
        _, o, nw = k.split(":")
        o, nw = int(o, 16), int(nw)
        cov = {o + 4 * j for j in range(nw)} | {o + j for j in range(nw)}
        hit = [x for x in sa if (x == "d" and 0 in cov) or (x.startswith("o:") and int(x[2:], 16) in cov)]
        for x in hit or ["o:%x" % o]:
            out[x] += v
    return out


_VECMEM = []


def vecmembers():
    """g6t503: {member name: words} of the shared math-type members the class headers declare ('Vec3 m_pos;' -> 3): an
    assignment 'a->m_pos = b->m_pos' stores all of them (the key is f:m_pos, one store). A name declared with two
    different math types, or also as another type, is left out."""
    if _VECMEM:
        return _VECMEM[0]
    seen, other = {}, set()
    pat = re.compile(r"^[ \t]*(?:(?:const|mutable|nw::lyt::)*\s*)?(\w+(?:::\w+)*)\s+(\w+)\s*;", re.M)
    root = Path(__file__).resolve().parent.parent.parent
    for h in (root / "include").rglob("*.h"):
        try:
            txt = h.read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        for m in pat.finditer(txt):
            ty, name = m.group(1).split("::")[-1], m.group(2)
            if ty in WORDS:
                if seen.setdefault(name, WORDS[ty]) != WORDS[ty]:
                    other.add(name)
            else:
                other.add(name)
    _VECMEM.append({k: v for k, v in seen.items() if k not in other})
    return _VECMEM[0]


def _weigh(sa, sb):
    """(sa, sb) with each vector-member store f:NAME (N words) of one side paired off against up to N unmatched store keys
    of the other side (the word stores it replaces); fewer than N unmatched keys there: left as it is (a real difference)"""
    vm = vecmembers()
    if not vm:
        return sa, sb
    sides = [Counter(sa), Counter(sb)]
    for x in (0, 1):
        a, b = sides[x], sides[1 - x]
        for k in [k for k in a if k.startswith("f:") and k[2:] in vm and k not in b]:
            need = vm[k[2:]] * a[k]
            free = [q for q in b if q not in a and b[q] > 0]
            if sum(b[q] for q in free) < vm[k[2:]]:
                continue
            for q in free:
                t = min(b[q], need)
                b[q] -= t
                need -= t
            del a[k]
        sides[1 - x] = Counter({q: v for q, v in b.items() if v > 0})
    return sides[0], sides[1]


_CACHE = {}


_SUBBASE = re.compile(r"^[ \t]*u8 \*(\w+) = (\w+) \+ (0x[0-9A-Fa-f]+|\d+);", re.M)


def unalias(text):
    """g6t227: a member base local 'u8 *X = P + K;' (scout_g6t227 subbase) read back as P: M2C_FIELD(X, T, o) ->
    M2C_FIELD(P, T, K+o) and (X + o) -> (P + K+o), so the store keys stay the object's offsets"""
    for m in list(_SUBBASE.finditer(text)):
        x, p, k = m.group(1), m.group(2), int(m.group(3), 0)
        if len(re.findall(r"\b%s\s*=[^=]" % x, text)) != 1:
            continue                            # reassigned: not a plain alias
        text = re.sub(r"M2C_FIELD\(%s, ([^,()]+), (0x[0-9A-Fa-f]+|\d+)\)" % x,
                      lambda q: "M2C_FIELD(%s, %s, 0x%X)" % (p, q.group(1), k + int(q.group(2), 0)), text)
        text = re.sub(r"\(%s \+ (0x[0-9A-Fa-f]+|\d+)\)" % x, lambda q: "(%s + 0x%X)" % (p, k + int(q.group(1), 0)), text)
    return text


INLINE_HELPER = re.compile(r"^static inline [^\n(){}=;]*?\b(\w+)\((?:const )?[\w *]*?[ *](\w+)\) \{ return ([^\n;{}]*); \}[ \t]*$", re.M)


def expand_helpers(text):
    """one-line static inline helpers of one parameter (regfix2.ihelp getters / identity passes, g6t298) expanded
    at their call sites with a plain-variable argument: the helper's read is the caller's read, not a new call"""
    for m in list(INLINE_HELPER.finditer(text)):
        name, par, expr = m.groups()
        text = re.sub(r"\b%s\((\w+)\)" % re.escape(name),
                      lambda c: "(" + re.sub(r"\b%s\b" % re.escape(par), c.group(1), expr) + ")", text)
    return text


V3I = re.compile(r"^([ \t]*)([^\n;={}]+?)\s*=\s*Vec3Init\(([^;()]*)\);", re.M)
V3SZ = {"undefined": 1, "undefined1": 1, "byte": 1, "char": 1, "u8": 1, "s8": 1, "sbyte": 1, "undefined2": 2,
        "ushort": 2, "short": 2, "u16": 2, "s16": 2}


NEWCTOR = re.compile(r"^([ \t]*)(\w+) = (?:\([^()]*\)\s*)?new \(\s*(?:\([^()]*\)\s*)?(\w+)\) (\w+)(?:\(([^()]*)\))?;", re.M)
_NCHDR = {}


def _inline_ctor(cls):
    """(params, base or None, base args, [(off, value)]) of CLS's one inline header ctor 'Cls(p) : Base(a), m_<hex>(v) {}'
    (tools/g6/vtctor.py writes these), or None"""
    if cls not in _NCHDR:
        _NCHDR[cls] = None
        root = Path(__file__).resolve().parents[2] / "include"
        hp = [root / (cls + ".h")] + sorted(root.glob("*/%s.h" % cls))
        hp = [h for h in hp if h.exists()]
        if hp:
            ms = re.findall(r"^\s+%s\(([^()]*)\)\s*(?::\s*([^{]*))?\{\s*\}" % re.escape(cls), hp[0].read_text(), re.M)
            if len(ms) == 1:
                ps = [re.findall(r"\w+", x)[-1] for x in ms[0][0].split(",") if x.strip() and x.strip() != "void"]
                base, bargs, mem = None, [], []
                for it in re.findall(r"(\w+)\(([^()]*)\)", ms[0][1] or ""):
                    q = re.fullmatch(r"m_([0-9a-fA-F]+)", it[0])
                    if q:
                        mem.append((int(q.group(1), 16), it[1].strip()))
                    elif base is None and not mem:
                        base, bargs = it[0], [a.strip() for a in it[1].split(",") if a.strip()]
                    else:
                        return None
                _NCHDR[cls] = (ps, base, bargs, mem)
    return _NCHDR[cls]


def expand_newctor(text):
    """g6t1008: 'X = (T) new (H) Cls(args);' of a class with one inline header ctor (vtctor.py) read as what it is: the
    game's operator new (sub_main_001235A8(size, H)), its null check, the base ctor on X, the vptr store at +0 and the init-list member
    stores, so a draft that spelled them by hand (the vtable trick) compares equal. A class without such a ctor is left
    as written (an out-of-line ctor is a call the compiled check sees)."""
    def one(m):
        ind, x, h, cls, args = m.group(1), m.group(2), m.group(3), m.group(4), m.group(5) or ""
        ic = _inline_ctor(cls)
        if ic is None:
            return m.group(0)
        ps, base, bargs, mem = ic
        av = [a.strip() for a in args.split(",") if a.strip()]
        if len(av) != len(ps):
            return m.group(0)
        sub = dict(zip(ps, av))
        out = ["%s%s = sub_main_001235A8(0, %s);" % (ind, x, h), "%sif (!(%s == 0)) {" % (ind, x)]   # new runs the ctor on non-null only
        if base:
            out.append("%s%s(%s);" % (ind, base, ", ".join([x] + [sub.get(a, a) for a in bargs])))
        out.append("%sM2C_FIELD(%s, void **, 0) = 0;" % (ind, x))
        out += ["%sM2C_FIELD(%s, s32 *, 0x%X) = %s;" % (ind, x, o, sub.get(v, v)) for o, v in mem]
        out.append("%s}" % ind)
        return "\n".join(out)
    return NEWCTOR.sub(one, text)


TMPCTOR = re.compile(r"^([ \t]*)([^\n;={}]+?)\s*=\s*([A-Za-z_]\w*)\(([^;()]*)\);[ \t]*$", re.M)
_HDRTEXT = {}


def _hdr_texts(text, inc, seen=None, depth=0):
    """the texts of the headers TEXT includes (3 levels deep, cached per path)"""
    seen = set() if seen is None else seen
    out = []
    for name in _INCLUDE.findall(text):
        p = inc / name
        if p in seen or not p.is_file():
            continue
        seen.add(p)
        if p not in _HDRTEXT:
            try:
                _HDRTEXT[p] = p.read_text(encoding="utf-8", errors="replace")
            except OSError:
                _HDRTEXT[p] = ""
        out.append(_HDRTEXT[p])
        if depth < 3:
            out += _hdr_texts(_HDRTEXT[p], inc, seen, depth + 1)
    return out


def _tmp_ctor(cls, hdrs):
    """(params, [(member, value)]) of CLS's only constructor when it is an inline 'Cls(p) : m_a(x), m_b(y) {}' of a
    struct/class (no base, empty body) in one of the header texts HDRS, else None"""
    for h in hdrs:
        if not re.search(r"\b(?:struct|class)\s+%s\b[^;]*\{" % re.escape(cls), h):
            continue
        ctors = re.findall(r"^\s+(?:explicit\s+)?%s\s*\(([^()]*)\)\s*(;|:\s*[^{;]*\{\s*\}|\{\s*\})" % re.escape(cls), h, re.M)
        if len(ctors) != 1 or ctors[0][1] == ";":
            return None
        ps = [re.findall(r"\w+", x)[-1] for x in ctors[0][0].split(",") if x.strip() and x.strip() != "void"]
        mem = re.findall(r"(\w+)\(([^()]*)\)", ctors[0][1].lstrip(":").rsplit("{", 1)[0])
        if any(not re.fullmatch(r"(?:m|unk)_\w+", n) for n, _ in mem):
            return None     # a base-class init is a ctor call of its own (out-of-line or not): leave it to the compiled check
        return ps, [(n, v.strip()) for n, v in mem]
    return None


def expand_tmpctor(text, inc=None):
    """g6t1078: 'D = Cls(args);' of a struct whose only ctor is an inline member-init list in an included shared header
    (Unk_DllPokeList_PairStep(const WordPair &p) : m_pair(p), m_8(0) {}) read as the member stores armcc inlines it
    to: 'calls [] -> [Unk_DllPokeList_PairStep]' refused the honest DllPokeList 0xE340 draft. A class whose ctor is
    declared only (out of line) or has a base init stays a call."""
    inc = inc or Path(__file__).resolve().parent.parent.parent / "include"
    hdrs = None

    def one(m):
        nonlocal hdrs
        ind, lhs, cls, args = m.group(1), m.group(2).strip(), m.group(3), m.group(4)
        if not cls[:1].isupper() and not cls.startswith("Unk_"):
            return m.group(0)
        if hdrs is None:
            hdrs = _hdr_texts(text, inc)
        tc = _tmp_ctor(cls, hdrs)
        if tc is None:
            return m.group(0)
        ps, mem = tc
        av = [a.strip() for a in args.split(",") if a.strip()]
        if len(av) != len(ps):
            return m.group(0)
        sub = dict(zip(ps, av))
        return "\n".join("%s(%s).%s = %s;" % (ind, lhs, n, re.sub(r"\b\w+\b", lambda w: sub.get(w.group(0), w.group(0)), v)) for n, v in mem)
    return TMPCTOR.sub(one, text)


XTORDEF = re.compile(r"^(\w+)::(~?)\1\(([^)]*)\)\s*\{[ \t]*\n", re.M)
XTORSYM = re.compile(r"^//! \S+ (_ZN\w*?(D0|D1|D2|C1|C2)E\w*)", re.M)


def expand_xtor(text, sym=None):
    """g6t1011: a member constructor / destructor (ctorgen.py) read as what the compiler emits for it: the vptr store at
    this+0 first, and for a deleting destructor (D0 marker) operator delete(this) last, so a draft that spelled them by
    hand (the vtable trick, m2c) compares equal ('calls [_ZdlPv] -> []; stores [d] -> []' refused honest D0 rows)."""
    marks = XTORSYM.findall(text)
    if not marks:
        return text
    kinds = {k for s, k in marks if sym is None or s == sym}
    m = XTORDEF.search(text)
    if not m or not kinds:
        return text
    if (m.group(2) == "~") != any(k.startswith("D") for k in kinds):
        return text
    end = _brace_end(text, m.start() + m.group(0).rindex("{") + 1)
    body = text[m.end():end - 1]
    # a member named by its offset (m_78 / unk_78, the header generators' convention) is this->m_78: keyed o:78 as the
    # game's stores are (implicit this read as a store to nothing: 'stores [o:74, o:78] -> []', DllContestPhoto:0x00001890)
    body = re.sub(r"(?<![\w>.$])((?:m|unk)_[0-9a-fA-F]+)\b(?!\s*\()", r"this->\1", body)
    body = "    *(void **)this = 0;\n" + body
    if kinds == {"D0"} and not re.search(r"^//! \w+:0x", text, re.M):   # a CRO's delete is an import stub call (no _ZdlPv in the game's view)
        body = body.rstrip() + "\n    _ZdlPv(this);\n"
    return text[:m.end()] + body + text[end - 1:]


def expand_vec3init(text):
    """g6t327: 'D = Vec3Init(x, y, z);' (the linker-inlined constructor, include/Vec3.h) read as the three word
    stores it is, in the destination's own units, so a vec3init rewrite keeps the draft's store keys"""
    def one(m):
        ind, lhs, args = m.group(1), m.group(2).strip(), [a.strip() for a in m.group(3).split(",")]
        if len(args) != 3:
            return m.group(0)
        q = re.fullmatch(r"M2C_FIELD\((\w+),\s*Vec3\s*\*,\s*(0x[0-9A-Fa-f]+|\d+)\)", lhs)
        if q:
            k = int(q.group(2), 0)
            return "".join("%sM2C_FIELD(%s, f32 *, 0x%X) = %s;" % (ind, q.group(1), k + 4 * i, a)
                           for i, a in enumerate(args))
        q = re.fullmatch(r"\*\s*\(Vec3\s*\*\)\s*\(\s*(\([^()]*\))\s*(\w+)\s*\+\s*(0x[0-9A-Fa-f]+|\d+)\)", lhs)
        if q:
            k = int(q.group(3), 0)
            return "".join("%s*(f32 *)(%s%s + 0x%X) = %s;" % (ind, q.group(1), q.group(2), k + 4 * i, a)
                           for i, a in enumerate(args))
        q = re.fullmatch(r"\*\s*\(Vec3\s*\*\)\s*(?:\(\s*(\w+)\s*\+\s*(0x[0-9A-Fa-f]+|\d+)\)|(\w+))", lhs)
        if q:
            b = q.group(1) or q.group(3)
            k = int(q.group(2), 0) if q.group(2) else 0
            d = re.search(r"\b(\w+)\s*\*\s*%s\b" % re.escape(b), text)
            step = 4 // V3SZ.get(d.group(1), 4) if d else 1
            return "".join(("%s*(f32 *)(%s + 0x%X) = %s;" % (ind, b, k + step * i, a)) if k + step * i else
                           "%s*(f32 *)%s = %s;" % (ind, b, a) for i, a in enumerate(args))
        return "".join("%s%s.%s = %s;" % (ind, lhs, f, a) for f, a in zip("xyz", args))
    return V3I.sub(one, text)


REL = re.compile(r"^([ \t]*)\(\(RefCounted \*\)(\w+)\)->Release\(\);", re.M)
REL2 = re.compile(r"^([ \t]*)reinterpret_cast<RefCounted \*>\((\w+)\)->Release\(\);", re.M)


def expand_release(text):
    """g6t623: 'X->Release()' (include/RefCounted.h, releasefix.py) is the inlined last-reference test: the disposed
    flag store at +8 and the indirect call through vtable slot 1, exactly what the m2c/ghidra draft spelled out"""
    def gh(m):      # Ghidra's spelling (int * object): the +8 flag is 'o + 2' and the slot call is '(**(code **)(*o + 4))(o)'
        i, x = m.group(1), m.group(2)
        return ("%s*(undefined1 *)(%s + 2) = 1;\n%s(**(code **)(*%s + 4))(%s);" % (i, x, i, x, x))

    def mc(m):
        i, x = m.group(1), m.group(2)
        return ("%sM2C_FIELD(%s, u8 *, 8) = 1;\n%sM2C_FIELD(M2C_FIELD(%s, u8 **, 0), s32 (**)(...), 4)(%s);"
                % (i, x, i, x, x))
    return REL2.sub(mc, REL.sub(gh, text))


def _args(s, i):
    """the comma-split arguments of the call whose '(' is s[i]; (args, index after ')') or None"""
    depth, cur, out = 0, [], []
    for j in range(i, len(s)):
        c = s[j]
        if c in "([":
            depth += 1
            if depth == 1:
                continue
        elif c in ")]":
            depth -= 1
            if depth == 0:
                out.append("".join(cur).strip())
                return [a for a in out if a] if out != [""] else [], j + 1
        elif c == "," and depth == 1:
            out.append("".join(cur).strip())
            cur = []
            continue
        elif c in ";{}":
            return None
        cur.append(c)
    return None


_NWINL = []
_NWDEF = re.compile(r"^inline\s+[\w:<>]+(?:\s*[*&])?\s*\b(\w+)\s*\(([^()]*)\)\s*\{", re.M)


def nw_inlines(path=None):
    """g6t980: the header inlines of include/NwMath.h {name: (params, body, one_expr)}: params [(name, is_ref)], body the
    text between the braces, one_expr the returned expression of a '{ return E; }' body (else None). Bodies with an
    early return (VEC3SafeNormalize) are left out: their call stays a call."""
    if _NWINL and path is None:
        return _NWINL[0]
    root = Path(__file__).resolve().parent.parent.parent
    try:
        txt = Path(path or root / "include" / "NwMath.h").read_text(encoding="utf-8", errors="replace")
    except OSError:
        txt = ""
    out = {}
    for m in _NWDEF.finditer(txt):
        name, ps = m.group(1), m.group(2)
        depth, j = 1, m.end()
        while j < len(txt) and depth:
            depth += {"{": 1, "}": -1}.get(txt[j], 0)
            j += 1
        bodytxt = txt[m.end():j - 1]
        pars = []
        for p in [x.strip() for x in ps.split(",") if x.strip()]:
            q = re.search(r"(\w+)\s*\Z", p)
            pars.append((q.group(1), "&" in p))
        one = re.fullmatch(r"\s*return\s+([^;{}]*);\s*", bodytxt)
        rets = re.findall(r"\breturn\b[^;]*;", bodytxt)
        if one:
            out[name] = (pars, bodytxt, one.group(1).strip())
        elif len(rets) <= 1 and re.search(r"\breturn\b[^;]*;\s*\Z", bodytxt) or not rets:
            out[name] = (pars, re.sub(r"\breturn\b[^;]*;\s*\Z", "", bodytxt), None)
    if path is None:
        _NWINL.append(out)
    return out


_SIMPLE = re.compile(r"[A-Za-z_]\w*(?:(?:\.|->)[A-Za-z_]\w*|\[[^\[\]]*\])*\Z")


def _subst(body, pars, args):
    for (p, ref), a in zip(pars, args):
        a = a.strip()
        if a.startswith("&") and _SIMPLE.match(a[1:].strip()):
            lv = a[1:].strip()
            body = re.sub(r"\b%s\s*->" % p, lv + ".", body)
            body = re.sub(r"\*\s*%s\b" % p, lv, body)
            body = re.sub(r"\b%s\b" % p, "(&%s)" % lv, body)
        elif _SIMPLE.match(a) or re.fullmatch(r"-?[\w.]+", a):
            body = re.sub(r"\b%s\b" % p, a, body)
        else:
            body = re.sub(r"\b%s\b" % p, "(%s)" % a, body)
    return body


def expand_nwmath(text, table=None):
    """g6t980: calls of include/NwMath.h header inlines (nw::math::VEC3Normalize / VEC3Len / FSqrt ...) read as the
    statements armcc inlines from them: the body's member stores and the calls inside (FSqrt -> sqrtf) are the draft's
    own, so a typed rebuild that calls the inline compares like the same body spelled out (g6t975 0x00483224). A
    statement call of a multi-statement inline becomes a block; a call inside an expression is expanded only for a
    '{ return E; }' inline. Anything else stays a call."""
    tab = nw_inlines() if table is None else table
    if not tab:
        return text
    pat = re.compile(r"(?<![\w.>])(?:nw::math::)?\b(%s)\s*\(" % "|".join(sorted(tab, key=len, reverse=True)))
    for _ in range(6):
        out, pos, changed = [], 0, False
        for m in pat.finditer(text):
            if m.start() < pos:
                continue
            name = m.group(1)
            pars, bodytxt, one = tab[name]
            r = _args(text, m.end() - 1)
            if r is None or len(r[0]) != len(pars):
                continue
            args, end = r
            ls = text.rfind("\n", 0, m.start()) + 1
            head = text[ls:m.start()]
            stmt = head.strip() == "" and text[end:].lstrip().startswith(";")
            if one is not None and not stmt:
                rep = "(" + _subst(one, pars, args) + ")"
                out.append(text[pos:m.start()] + rep)
                pos, changed = end, True
            elif one is None and stmt:
                locs = set(re.findall(r"\b(?:f32|s32|u32|f64|int|float)\s+(\w+)\s*=", bodytxt))
                used = set(re.findall(r"[A-Za-z_]\w*", " ".join(args)))
                b = bodytxt
                for v in locs & used:
                    b = re.sub(r"\b%s\b" % v, v + "_nw", b)
                b = _subst(b, pars, args)
                lines = [ln.strip() for ln in b.strip().split("\n") if ln.strip()]
                semi = text.index(";", end)
                out.append(text[pos:m.start()] + "{ " + " ".join(lines) + " }")
                pos, changed = semi + 1, True
        if not changed:
            break
        out.append(text[pos:])
        text = "".join(out)
    return text


_SETCALL = re.compile(r"^([ \t]*)([A-Za-z_][\w.\->\[\]]*?)(\.|->)Set\(", re.M)


def expand_set(text):
    """g6t980: 'v.Set(a, b, c)' / 'p->Set(a, b, c, d)' on a Vec3 / Vec4 (include/Vec3.h, MathTypes.h: out-of-line setters
    armlink inlined) read as the component stores they are. Only for a receiver known to be one: a local declared Vec3 /
    Vec4 (pointer for '->'), or a shared-header member declared with that math type (vecmembers)."""
    vm = None
    out, pos = [], 0
    for m in _SETCALL.finditer(text):
        ind, recv, op = m.groups()
        r = _args(text, m.end() - 1)
        if r is None or len(r[0]) not in (3, 4) or not text[r[1]:].lstrip().startswith(";"):
            continue
        args, end = r
        n = len(args)
        last = re.split(r"\.|->", recv)[-1]
        ty = {3: "Vec3", 4: "Vec4"}[n]
        star = r"\s*\*\s*" if op == "->" else r"\s+"
        ok = re.search(r"\b%s(?:Init)?%s%s\b" % (ty, star, re.escape(recv)), text) is not None
        if not ok and op == ".":
            if vm is None:
                vm = vecmembers()
            ok = recv != last and vm.get(last) == n
        if not ok:
            continue
        semi = text.index(";", end)
        lv = recv + op
        out.append(text[pos:m.start()] + "".join("%s%s%s = %s;" % (ind if i else ind, lv, f, a) + ("" if i == n - 1 else "\n")
                                                   for i, (f, a) in enumerate(zip("xyzw", args))))
        pos = semi + 1
    if not out:
        return text
    out.append(text[pos:])
    return "".join(out)


# g6t997: inline functions of ANY shared header the draft includes (member functions defined in or out of the class,
# free 'inline' functions) read as the body armcc inlines. g6t991's DllColosseum 0x00002A30 typed rebuild called the
# header getters GetIcon / GetName (a bounds-checked s8[4] read whose out-of-range arm calls the assert) and was refused
# for 'calls [] -> [GetIcon, GetName]': the game has the assert calls and the loads, never a call of the getter.
# A call becomes one expression: 'if (C) { S; return A; } return B;' -> '((C) ? (S, A) : (B))', members read through
# the receiver, parameters substituted. Bodies with locals, loops or switches stay calls.
_HDRINL = {}
_INCLUDE = re.compile(r'^\s*#\s*include\s+"([^"]+)"', re.M)
_OUTDEF = re.compile(r"^[ \t]*inline\s+(?:const\s+)?[\w:<>]+(?:\s*[*&])?\s+(?:(\w+)::)?(\w+)\s*\(([^()]*)\)\s*(?:const\s*)?\{", re.M)
_INDEF = re.compile(r"^[ \t]*(?:inline\s+)?(?:const\s+)?[\w:<>]+(?:\s*[*&])?\s+(\w+)\s*\(([^()]*)\)\s*(?:const\s*)?\{", re.M)
_CLASS = re.compile(r"\b(?:struct|class)\s+(\w+)\s*(?::[^;{]*)?\{")
_LET = re.compile(r"(?:(?:const|volatile|unsigned|signed|struct|class)\s+)*[A-Za-z_][\w:<>]*(?:\s+const)?(?:\s*[*&]+\s*(?:const\s+)?|\s+)(\w+)\s*(?:=\s*(.+))?\Z", re.S)


class _NoInline(Exception):
    """g6t1038: an inline body whose local cannot be read as its initializer: the call stays a call"""


_KW = {"if", "else", "return", "sizeof", "while", "for", "switch", "this", "const", "static", "inline"}


def _brace_end(txt, j):
    """txt[j-1] is '{': index just after its matching '}'"""
    depth = 1
    while j < len(txt) and depth:
        depth += {"{": 1, "}": -1}.get(txt[j], 0)
        j += 1
    return j


def _stmts(s):
    """'if (C) {..} [else {..}]' / 'if (C) return X;' / 'return X;' / 'E;' statements of an inline body, or None"""
    out, i, n = [], 0, len(s)
    while True:
        while i < n and s[i] in " \t\r\n":
            i += 1
        if i >= n:
            return out
        m = re.match(r"if\s*\(", s[i:])
        if m:
            r = _args(s, i + m.end() - 1)
            if r is None or len(r[0]) != 1:
                return None
            cond, i = r[0][0], r[1]
            arms = []
            for k in range(2):
                while i < n and s[i] in " \t\r\n":
                    i += 1
                if i < n and s[i] == "{":
                    e = _brace_end(s, i + 1)
                    body = _stmts(s[i + 1:e - 1])
                    i = e
                else:
                    e = s.find(";", i)
                    if e < 0:
                        return None
                    body = _stmts(s[i:e + 1])
                    i = e + 1
                if body is None:
                    return None
                arms.append(body)
                j = i
                while j < n and s[j] in " \t\r\n":
                    j += 1
                if k == 0 and re.match(r"else\b", s[j:]):
                    i = j + 4
                    continue
                break
            out.append(("if", cond, arms[0], arms[1] if len(arms) > 1 else None))
            continue
        e = s.find(";", i)
        if e < 0 or "{" in s[i:e] or re.match(r"(?:for|while|do|switch)\b", s[i:]):
            return None
        st = s[i:e].strip()
        i = e + 1
        if re.match(r"return\b", st):
            out.append(("ret", st[6:].strip()))
        elif _LET.match(st) and not re.match(r"(?:return|delete|goto|case)\b", st):
            m = _LET.match(st)      # g6t1038: 'T x = E;' a local read later as (E) (see _as_expr); without '= E' the call stays
            if m.group(2) is None or "[" in st[:m.end(1)] or re.match(r"(?:if|else|while|for|do|switch|sizeof)\Z", m.group(1)):
                return None
            out.append(("let", m.group(1), m.group(2).strip()))
        elif re.match(r"[\w:<>]+(?:\s*[*&])?\s+\w+\s*(?:=|\[|;|\Z)", st) and not re.match(r"(?:return|delete)\b", st):
            return None     # a local declaration: leave the call
        elif st:
            out.append(("expr", st))


def _returns(sts):
    return bool(sts) and (sts[-1][0] == "ret" or (sts[-1][0] == "if" and sts[-1][3] is not None
                                                  and _returns(sts[-1][2]) and _returns(sts[-1][3])))


def _as_expr(sts):
    """statements -> one expression (None when void and empty)"""
    if not sts:
        return None
    k = sts[0]
    if k[0] == "ret":
        return "(%s)" % k[1] if k[1] else None
    rest = sts[1:]
    if k[0] == "let":
        # g6t1038: a helper's local (textCall: 'u32 slot = curSlot(p); u32 text = table[i]; f(.., slot, text);') is its
        # initializer where it is read; a local written again, address-taken or never read leaves the call alone
        _, name, init = k
        r = _as_expr(rest)
        uses = len(re.findall(r"(?<![\w.>])%s\b" % re.escape(name), r or ""))
        if r is None or uses == 0 or re.search(r"(?<![\w.>])%s\s*(?:[-+*/%%|&^]|<<|>>)?=(?!=)|(?<![\w.>])%s\s*(?:\+\+|--)|(?:\+\+|--|&)\s*%s\b"
                                              % ((re.escape(name),) * 3), r):
            raise _NoInline(name)
        if uses > 1 and "(" in init:
            raise _NoInline(name)       # a call result read twice is one call, not two
        return re.sub(r"(?<![\w.>])%s\b" % re.escape(name), lambda _m: "(%s)" % init, r)
    if k[0] == "expr":
        r = _as_expr(rest)
        return "(%s)" % k[1] if r is None else "(%s, %s)" % (k[1], r)
    _, c, a, b = k
    if _returns(a):
        x, y = _as_expr(a), _as_expr((b or []) + rest)
        return "((%s) ? %s : %s)" % (c, x or "0", y or "0")
    x, y = _as_expr(a), _as_expr(b or [])
    r = _as_expr(rest)
    head = "((%s) ? %s : %s)" % (c, x or "0", y or "0")
    return head if r is None else "(%s, %s)" % (head, r)


def _members(cls_body):
    flat, i = [], 0
    while True:      # drop nested function bodies
        j = cls_body.find("{", i)
        if j < 0:
            flat.append(cls_body[i:])
            break
        flat.append(cls_body[i:j] + ";")
        i = _brace_end(cls_body, j + 1)
    return set(re.findall(r"\b([A-Za-z_]\w*)\s*(?:\[[^\]]*\]\s*)*;", "".join(flat))) - _KW


def hdr_inlines(path):
    """{name: [(cls or None, params, expr)]} of one header (mtime-cached)"""
    try:
        st = path.stat().st_mtime
    except OSError:
        return {}
    hit = _HDRINL.get(str(path))
    if hit and hit[0] == st:
        return hit[1]
    txt = path.read_text(encoding="utf-8", errors="replace")
    txt = re.sub(r"//[^\n]*", "", txt)
    txt = re.sub(r"/\*.*?\*/", "", txt, flags=re.S)
    classes, defs = {}, []
    for m in _CLASS.finditer(txt):
        e = _brace_end(txt, m.end())
        body = txt[m.end():e - 1]
        classes[m.group(1)] = _members(body)
        depth = 0
        for d in _INDEF.finditer(body):
            if body[:d.start()].count("{") - body[:d.start()].count("}") != 0:
                continue
            be = _brace_end(body, d.end())
            defs.append((m.group(1), d.group(1), d.group(2), body[d.end():be - 1]))
    for d in _OUTDEF.finditer(txt):
        if txt[:d.start()].count("{") - txt[:d.start()].count("}") != 0:
            continue
        be = _brace_end(txt, d.end())
        defs.append((d.group(1), d.group(2), d.group(3), txt[d.end():be - 1]))
    out = {}
    for cls, name, ps, body in defs:
        if name in _KW or (cls and name == cls):
            continue
        sts = _stmts(body)
        if sts is None:
            continue
        try:
            ex = _as_expr(sts)
        except _NoInline:
            continue
        pars = []
        for p in [x.strip() for x in ps.split(",") if x.strip() and x.strip() != "void"]:
            q = re.search(r"(\w+)\s*(?:\[[^\]]*\])?\s*\Z", p)
            if not q:
                pars = None
                break
            pars.append((q.group(1), "&" in p))
        if pars is None:
            continue
        out.setdefault(name, []).append((cls, pars, ex or "0", classes.get(cls, set())))
    _HDRINL[str(path)] = (st, out)
    return out


def _incl(text, inc, seen, depth=0):
    tab = {}
    for name in _INCLUDE.findall(text):
        p = inc / name
        if name.endswith("NwMath.h") or p in seen or not p.is_file():
            continue
        seen.add(p)
        for k, v in hdr_inlines(p).items():
            tab.setdefault(k, []).extend(v)
        if depth < 3:
            try:
                sub = _incl(p.read_text(encoding="utf-8", errors="replace"), inc, seen, depth + 1)
            except OSError:
                sub = {}
            for k, v in sub.items():
                tab.setdefault(k, []).extend(v)
    return tab


_RECV = r"([A-Za-z_]\w*(?:(?:->|\.)[A-Za-z_]\w*|\[[^\[\]]*\])*)\s*(->|\.)\s*"


def expand_hdr_inlines(text, inc=None, table=None):
    """calls of header inlines (see above) -> their one-expression body; anything unknown or ambiguous stays a call"""
    tab = table if table is not None else _incl(text, inc or Path(__file__).resolve().parent.parent.parent / "include", set())
    tab = {k: v for k, v in tab.items() if len({(c, x) for c, _, x, _ in v}) == 1}
    if not tab:
        return text
    names = "|".join(sorted(tab, key=len, reverse=True))
    pat = re.compile(r"(?:%s)?(?<![\w:])(%s)\s*\(" % (_RECV, names))
    for _ in range(6):
        out, pos, changed = [], 0, False
        for m in pat.finditer(text):
            if m.start() < pos:
                continue
            recv, op, name = m.group(1), m.group(2), m.group(3)
            cls, pars, ex, mem = tab[name][0]
            if (recv is None) != (cls is None):
                continue
            r = _args(text, m.end() - 1)
            if r is None or len(r[0]) != len(pars):
                continue
            args, end = r
            if text[m.start() - 2:m.start()] in ("::",) or re.search(r"\b(?:inline|void|s8|u8|s16|u16|s32|u32|f32|f64|int|bool)\s*\Z", text[:m.start()]):
                continue     # a declaration, not a call
            body = _subst(ex, pars, args)
            if recv is not None:
                acc = recv + op
                for f in sorted(mem - {p for p, _ in pars}, key=len, reverse=True):
                    body = re.sub(r"(?<![\w.>])%s\b" % f, acc + f, body)
                body = re.sub(r"\bthis\b", ("(%s)" % recv) if op == "->" else "(&%s)" % recv, body)
            out.append(text[pos:m.start()] + "(" + body + ")")
            pos, changed = end, True
        if not changed:
            break
        out.append(text[pos:])
        text = "".join(out)
    return text


_FILEDEF = re.compile(r"^[ \t]*(?:static\s+)?(?:__inline|inline|__forceinline)\s+(?:static\s+)?(?:const\s+)?[\w:<>]+(?:\s*[*&])?\s+(\w+)\s*\(([^()]*)\)\s*\{", re.M)


def file_inlines(text):
    """g6t1038: the draft's own top-level 'static inline' helpers {name: [(None, params, expr, set())]} (same parse as a
    header's free inlines). g6t1035's DllSangoZukan 0x00018B30 helpers textCall / textCallV / curSlot were read as new
    calls 'calls [] -> [textCall, textCallV]': armcc inlines them, the object has the callee's bl and the loads only."""
    out = {}
    for d in _FILEDEF.finditer(text):
        if text[:d.start()].count("{") - text[:d.start()].count("}") != 0 or d.group(1) in _KW:
            continue
        be = _brace_end(text, d.end())
        sts = _stmts(_strip_c(text[d.end():be - 1]))
        if sts is None:
            continue
        try:
            ex = _as_expr(sts)
        except _NoInline:
            continue
        pars = []
        for p in [x.strip() for x in d.group(2).split(",") if x.strip() and x.strip() != "void"]:
            q = re.search(r"(\w+)\s*(?:\[[^\]]*\])?\s*\Z", p)
            if not q:
                pars = None
                break
            pars.append((q.group(1), "&" in p))
        if pars is not None:
            out.setdefault(d.group(1), []).append((None, pars, ex or "0", set()))
    return out


def _strip_c(t):
    return re.sub(r"/\*.*?\*/", "", re.sub(r"//[^\n]*", "", t), flags=re.S)


def expand_file_inlines(text):
    tab = file_inlines(text)
    return expand_hdr_inlines(text, table=tab) if tab else text


def sig(text, where=None, sym=None):
    key = hashlib.sha1((str(where) + "\0" + str(FRAME_RULES) + "\0" + text).encode()).digest()
    if "static inline" in text:
        text = expand_helpers(text)
    if "inline" in text:                               # g6t1038: multi-parameter / multi-statement same-file helpers
        text = expand_file_inlines(text)
    if "NwMath.h" in text or "nw::math::" in text:     # g6t980: header inlines read as their inlined body
        text = expand_nwmath(text)
    if '#include "' in text:                           # g6t997: inlines of any included shared header
        text = expand_hdr_inlines(text)
    if ".Set(" in text or "->Set(" in text:            # g6t980: Vec3 / Vec4 setters on known receivers
        text = expand_set(text)
    if ").Set(" in text:      # g6t412: "(D).Set(x, y, z);" (vec3set.py, the in-place Vec3::Set) is the same three stores
        text = re.sub(r"^([ \t]*)\(([^\n;]+)\)\.Set\(([^;()]*)\);", r"\1\2 = Vec3Init(\3);", text, flags=re.M)
    if "Vec3Init(" in text:
        text = expand_vec3init(text)
    if " new (" in text:                               # g6t1008: an inline-ctor new-expression (vtctor.py)
        text = expand_newctor(text)
    if '#include "' in text and "(" in text:            # g6t1078: 'D = Cls(args);' of an inline member-init ctor
        text = expand_tmpctor(text)
    if "::" in text and XTORSYM.search(text):          # g6t1011: a member ctor/dtor's implicit vptr store / D0 delete
        text = expand_xtor(text, sym)
    if "->Release()" in text:
        text = expand_release(text)
    if "u8 *" in text and " + " in text:
        text = unalias(text)
    if key not in _CACHE:
        b, sig = None, None
        for part, msym in _spans(text, where):
            sig = lex(part)
            b = body(sig, sym or msym)
            if b is not None:
                break
        _CACHE[key] = features(b, sig) if b is not None else None
    return _CACHE[key]


def _u32(v):
    return v & 0xFFFFFFFF if isinstance(v, int) else v


def _same_const(a, b):
    if a == b:
        return True
    if not (isinstance(a, int) and isinstance(b, int)):
        return False
    a, b = _u32(a), _u32(b)
    if a == b:
        return True
    for bits in (8, 16):
        m = (1 << bits) - 1
        if (a & m) == (b & m) and max(a, b) >= 0xFFFFFFFF - (m >> 1) and min(a, b) <= m:
            return True                         # -1 vs 0xFF: a sign-extended byte/half compared either way
    return False


def _rolled(a, b):
    """B is A with a run of constant-offset stores rolled into a loop (loopfix): B tests a new 'lt N' bound, A has
    at least 2 offset stores B lacks, B still stores through an index"""
    newlt = {v for k, v in b["tests"] - a["tests"] if k == "lt"}
    lost = [k for k in a["stores"] if k.startswith("o:") and k not in b["stores"]]
    return bool(newlt) and len(lost) >= 2 and any(k == "d" or k.startswith("o:") for k in b["stores"])


def _tests_differ(ta, tb, pa=0, pb=0):
    """constants tested on one side only; PA/PB: comparisons with a literal-pool global on each side (a rewrite
    may spell the pool word as its constant: one unmatched constant each is excused)"""
    out = []
    for x, other, budget in ((ta - tb, tb, pb), (tb - ta, ta, pa)):
        for kind, v in sorted(x, key=str):
            if budget > 0:
                budget -= 1
                continue
            if any(k2 == kind and _same_const(v, w) for k2, w in other):
                continue
            if (kind, v) in (("eq", 0), ("lt", 1)) and (("lt", 1) in other or ("eq", 0) in other):
                continue                        # x == 0 / x < 1 (unsigned)
            out.append("%s %s" % (kind, hex(v) if isinstance(v, int) else v))
    return out


_SMALL = {}


def small(mod):
    """starts ("@%08X") of MOD's functions of at most 16 bytes (import stubs, thunks, one-call wrappers): calling one
    or its target is the same call; from config/as-rev2/functions.csv"""
    if mod not in _SMALL:
        _SMALL[mod] = set()
        try:
            import csv
            f = Path(__file__).resolve().parents[2] / "config" / "as-rev2" / "functions.csv"
            with open(f, encoding="utf-8", newline="") as fh:
                for r in csv.DictReader(fh):
                    if r["module"] == mod and r["body"].isdigit() and int(r["body"]) <= 16:
                        _SMALL[mod].add("@%08X" % int(r["start"], 16))
        except (OSError, KeyError, ValueError):
            pass
    return _SMALL[mod]


def _call_levers(gone, added, thunks=()):
    """pair what one side calls and the other does not, where the token form can not tell: a direct call vs an
    indirect one (Ghidra devirtualised a vtable call, or a worker did), a worker's name vs an address"""
    gone, added = Counter(gone), Counter(added)
    for x, y in ((gone, added), (added, gone)):
        for c in list(x):
            while x[c] > 0:
                if c.startswith("@") and y["<ind>"] > 0:
                    y["<ind>"] -= 1
                elif c in thunks and sum(v for k, v in y.items() if k.startswith("@")) > 0:
                    k = next(k for k, v in y.items() if k.startswith("@") and v > 0)
                    y[k] -= 1                   # a stub/thunk/wrapper vs its target
                elif not c.startswith(("@", "<")) and sum(v for k, v in y.items() if k.startswith("@")) > 0:
                    k = next(k for k, v in y.items() if k.startswith("@") and v > 0)
                    y[k] -= 1
                else:
                    break
                x[c] -= 1
    return +gone, +added


_NEXT = {}

def tail_next(where):
    """g6t226: "@%08X" of the function placed right after WHERE's when the game's function ends in the idiom-5 NOP
    (E1A00000: armlink turned a tail branch to the next function into a fall-through), else None"""
    if where in _NEXT:
        return _NEXT[where]
    out = None
    try:
        import match
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and ent[2] == "arm" and 8 <= ent[1] < 1 << 16 and image.word(addr + ent[1] - 4) == 0xE1A00000:
            out = "@%08X" % (main + ent[1])
    except (Exception, SystemExit):   # noqa
        out = None
    _NEXT[where] = out
    return out


def _module(where):
    try:
        import match
        return match.split_where(_canon(where))[0] if where else "code.bin"
    except (Exception, SystemExit):   # noqa
        return "code.bin"


_FST = re.compile(r"^[ \t]*([^;=\n]+?)\s=\s*(-?[0-9]*\.?[0-9]+(?:[eE][-+]?[0-9]+)?f?)\s*;", re.M)
_BSSARR = re.compile(r"^static f32 s_bss_[0-9A-F]+\[\d+\];", re.M)


def _bss_array(old, new):
    """g6t205: stores of float constants to made-up 0x4000xxxx .bss addresses (m2c 'M2C_FIELD((u8 *)0x40000024, f32 *, 4) = v')
    replaced by stores to one file-static f32 array (vecfloat.bssvec) keep the meaning when the stored values come in the
    same order: the array index is not a byte offset, so the 'o:' store keys of both sides are dropped."""
    if not _BSSARR.search(new):
        return False
    va = [v.rstrip("f") for l, v in _FST.findall(old) if not re.match(r"^\w+$", l.strip()) and ("0x4000" in l or "M2C_FIELD" in l or "temp_" in l or l.lstrip().startswith("*"))]
    vb = [v.rstrip("f") for l, v in _FST.findall(new) if re.match(r"^s_bss_[0-9A-F]+\[\d+\]$", l.strip())]
    norm = lambda xs: [float(x) for x in xs]
    return len(va) >= 3 and norm(va) == norm(vb)


def compare(old, new, where=None):
    """("same"|"differ"|"unknown", reasons): does NEW keep OLD's meaning (token-level features above).
    g6t962: when the result is 'same' only by the FRAME_RULES (a split stack object folded into a local array: m2c's
    'M2C_FIELD(arr, T *, K) = v' / 'M2C_FIELD(&p, ..)' of a pointer local / 'CopyBlockTo<s32, 3>(..)'), LAST_FRAME holds
    the reasons the old rules gave: the caller must still hold the draft to the game (bestof: gamemeaning.accept_fresh)"""
    global FRAME_RULES
    del LAST_FRAME[:]
    v, why = _compare(old, new, where)
    if v == "same" and FRAME_RULES:
        FRAME_RULES = False
        try:
            v0, why0 = _compare(old, new, where)
        finally:
            FRAME_RULES = True
        if v0 == "differ":
            LAST_FRAME.extend(why0)
    return v, why


def _compare(old, new, where=None):
    a, b = sig(old, where), sig(new, where)
    if a is None or b is None:
        return "unknown", ["no function body in " + ("old" if a is None else "new")]
    why = []
    ca, cb = {c for c, _, _ in a["calls"]}, {c for c, _, _ in b["calls"]}
    if ca != cb:
        gone, added = _call_levers(Counter(ca - cb), Counter(cb - ca), small(_module(where)))
        if added and not gone and where and list(added) == [tail_next(where)] and added[tail_next(where)] == 1:
            added = Counter()           # the game's own tail call to the next function (a NOP after armlink)
        if gone or added:
            why.append("calls %s -> %s" % (sorted(gone), sorted(added)))
    xa = {k for k in a["calls"] if k[0] in ca & cb}
    xb = {k for k in b["calls"] if k[0] in ca & cb}
    if xa != xb and {(c, nz) for c, _, nz in xa} != {(c, nz) for c, _, nz in xb}:
        bad = []
        for c in sorted(ca & cb):
            na = sorted({n for k, n, _ in xa if k == c})
            nb = sorted({n for k, n, _ in xb if k == c})
            if na != nb and not (len(na) == len(nb) and all(y >= x for x, y in zip(na, nb))):
                # g6t385: 'T r = f(a)' (struct returned by value) is 'f(&r, a)' in the other draft: hidden pointer
                if c in b["asg"] and c not in a["asg"] and len(na) == len(nb) and all(y + 1 >= x for x, y in zip(na, nb)):
                    continue
                if c in a["asg"] and c not in b["asg"] and len(na) == len(nb) and all(y >= x + 1 for x, y in zip(na, nb)):
                    continue
                bad.append(c)
        if bad:       # a call may gain arguments (Ghidra under-types import stubs / (void) prototypes), never lose one
            why.append("arity %s -> %s" % (sorted(k for k in xa - xb if k[0] in bad), sorted(k for k in xb - xa if k[0] in bad)))
    ra, rb = tuple(min(x, 1) for x in a["rets"]), tuple(min(x, 1) for x in b["rets"])
    if ra != rb:
        why.append("returns %s -> %s" % (a["rets"], b["rets"]))
    else:
        ka = {_u32(k) for k in a["rconst"]}
        kb = {_u32(k) for k in b["rconst"]}
        if ka != kb:
            why.append("return consts %s -> %s" % (sorted(ka - kb), sorted(kb - ka)))
    t = _tests_differ(a["tests"], b["tests"], a["pool"], b["pool"])
    sa, sb = a["stores"], b["stores"]
    sb, sa = _covered(sa, sb), _covered(sb, sa)
    roll = _rolled(a, b) or _rolled(b, a)
    if roll:
        t = [x for x in t if not x.startswith("lt ")]
        sa = Counter({k: v for k, v in sa.items() if not k.startswith("o:")})
        sb = Counter({k: v for k, v in sb.items() if not k.startswith("o:")})
    sa, sb = _weigh(sa, sb)
    if _bss_array(old, new):
        sa = Counter({k: v for k, v in sa.items() if not k.startswith("o:")})
        sb = Counter({k: v for k, v in sb.items() if not k.startswith("o:")})
    if t:
        why.append("tests " + " ".join(t))
    if any(k.startswith("f:") for k in sa) != any(k.startswith("f:") for k in sb):
        ma = sum(v for k, v in sa.items() if not k.startswith("g:"))
        mb = sum(v for k, v in sb.items() if not k.startswith("g:"))
        if ma != mb:
            why.append("memory stores %d -> %d" % (ma, mb))
        ga, gb = {k for k in sa if k.startswith("g:")}, {k for k in sb if k.startswith("g:")}
        if ga != gb:
            why.append("global stores %s -> %s" % (sorted(ga - gb), sorted(gb - ga)))
    elif set(sa) != set(sb):
        why.append("stores %s -> %s" % (sorted(set(sa) - set(sb)), sorted(set(sb) - set(sa))))
    return ("differ" if why else "same"), why


def main():
    a = Path(sys.argv[1]).read_text(encoding="utf-8", errors="replace")
    b = Path(sys.argv[2]).read_text(encoding="utf-8", errors="replace")
    where = next((x for x in sys.argv[3:] if not x.startswith("-")), None)
    v, why = compare(a, b, where)
    print(v, "; ".join(why))
    if "-v" in sys.argv:
        print(sig(a, where))
        print(sig(b, where))


if __name__ == "__main__":
    main()
