"""rawform.py (g6t1334): hand and Ghidra drafts whose raw accesses landlint_ghidra's patterns miss -> M2C_FIELD form.

landlint_ghidra.DEREF is one regex: *(T *)(v + K).  These drafts write the same access in other ways: a base that is
itself an access or a call, the index before the offset, an s64 word, p[K] / *p on a word pointer, and Ghidra's virtual
call (**(code **)(*p + K))(p, a).  Here the operand is parsed (casts, parentheses, sums), so every spelling gives one
M2C_FIELD(base, T *, off); landlint_m2c then builds the classes as for any m2c draft.  A form that is not understood
stays as written.  Only the text changes: the judge decides on both games."""
import re

SZ = {"u8": 1, "s8": 1, "char": 1, "byte": 1, "bool": 1, "undefined": 1, "undefined1": 1, "u16": 2, "s16": 2, "short": 2,
      "ushort": 2, "undefined2": 2, "u32": 4, "s32": 4, "int": 4, "uint": 4, "ulong": 4, "undefined4": 4, "float": 4,
      "f32": 4}
CANON = {"char": "s8", "bool": "u8", "short": "s16", "ushort": "u16", "byte": "u8", "undefined": "u8", "undefined1": "u8",
         "undefined2": "u16", "undefined4": "u32", "uint": "u32", "ulong": "u32", "float": "f32"}
CAST = re.compile(r"\(\s*(?:const\s+)?([A-Za-z_]\w*(?:::\w+)*)\s*((?:\*\s*)*)\)\s*(?=[\w(*&\-~!])")
FPCAST = re.compile(r"\(\s*([A-Za-z_][\w ]*?\**)\s*\(\s*\*\*\s*\)\s*\(([^()]*)\)\s*\)\s*")
SCALAR = set(SZ) | {"void", "code", "s64", "u64"}
NUM = re.compile(r"-?(?:0[xX][0-9A-Fa-f]+|\d+)[uU]?$")
DECL = re.compile(r"(?:^|[(,;{\n])[ \t]*(?:const[ \t]+)?([A-Za-z_]\w*)[ \t]*(\**)[ \t]*(\w+)(?=[ \t]*(?:[,;)=]))")
KEYWORDS = {"return", "else", "goto", "case", "delete", "new", "typedef", "struct", "if", "while"}


def close(s, i):
    """index of the bracket that closes s[i]; -1 if none"""
    d = 0
    for j in range(i, len(s)):
        if s[j] in "([{":
            d += 1
        elif s[j] in ")]}":
            d -= 1
            if d == 0:
                return j
    return -1


def ws(s, i):
    while i < len(s) and s[i] in " \t\n":
        i += 1
    return i


def cast_at(s, i):
    """(type, stars, end) of a cast that starts at s[i]"""
    m = CAST.match(s, i)
    if not m:
        return None
    ty, st = m.group(1), m.group(2).count("*")
    if not st and ty not in SCALAR:
        return None
    return ty, st, m.end()


def operand(s, i):
    """end of the unary operand at s[i]: casts, * / &, a primary, its postfixes"""
    i = ws(s, i)
    while i < len(s):
        c = cast_at(s, i)
        if c:
            i = c[2]; continue
        if s[i] in "*&-~!":
            i = ws(s, i + 1); continue
        break
    if i < len(s) and s[i] == "(":
        j = close(s, i)
        if j < 0:
            return -1
        i = j + 1
    else:
        m = re.compile(r"[A-Za-z_0-9][\w.]*").match(s, i)
        if not m:
            return -1
        i = m.end()
    while i < len(s):
        k = ws(s, i)
        if k < len(s) and s[k] in "([":
            j = close(s, k)
            if j < 0:
                return -1
            i = j + 1
        elif s.startswith("->", k) or (k < len(s) and s[k] == "."):
            m = re.compile(r"(?:->|\.)\s*\w+").match(s, k)
            if not m:
                return i
            i = m.end()
        else:
            break
    return i


def strip(e):
    e = e.strip()
    while e.startswith("(") and close(e, 0) == len(e) - 1:
        e = e[1:-1].strip()
    return e


def terms(e):
    """[(sign, term)] of the top-level sum e; None when e is another expression at the top"""
    out, d, last, sign, i = [], 0, 0, 1, 0
    while i < len(e):
        ch = e[i]
        if ch in "([{":
            i = close(e, i)
            if i < 0:
                return None
        elif ch in "?<>=|^%/,;" or (ch == "&" and e[:i].strip() and e[:i].strip()[-1] not in "(+-*&"):
            if e.startswith("->", i - 1) and ch == ">":
                i += 1; continue
            return None
        elif ch in "+-" and not e.startswith("->", i) and e[last:i].strip() and e[last:i].rstrip()[-1] not in "*&":
            if e[last:i].rstrip().endswith(")") and CAST.fullmatch(e[last:i].strip() + "x", 0):
                i += 1; continue
            out.append((sign, e[last:i].strip())); sign = 1 if ch == "+" else -1; last = i + 1
        i += 1
    out.append((sign, e[last:].strip()))
    return out if all(t for _, t in out) else None


class Form:
    def __init__(self, sig, body, rets=None):
        self.ty = {}
        for m in DECL.finditer("(" + sig + ")\n" + body):
            if m.group(1) not in KEYWORDS:
                self.ty.setdefault(m.group(3), set()).add((m.group(1), len(m.group(2))))
        self.ty = {k: next(iter(v)) for k, v in self.ty.items() if len(v) == 1}
        self.n = 0

    def word(self, v):
        """element type of a pointer variable to a plain scalar wider than a byte (or a byte)"""
        t = self.ty.get(v)
        return t[0] if t and t[1] == 1 and t[0] in SZ else None

    def base(self, e):
        """(base text, constant) of a pointer expression in BYTES, or None"""
        e = strip(e); elem = None; bytewise = False
        while True:
            c = cast_at(e, 0)
            if not c or operand(e, 0) != len(e):
                break
            if c[1] == 0 or (c[1] == 1 and c[0] in SZ and SZ[c[0]] == 1) or c[0] == "void":
                bytewise = True
            elif c[1] == 1 and c[0] in SZ and elem is None and not bytewise:
                elem = SZ[c[0]]
            elif c[1] == 2 and elem is None and not bytewise:
                elem = 4
            e = strip(e[c[2]:])
        tt = terms(e)
        if tt is None:
            return None
        if len(tt) == 1:
            mb = self.member(strip(tt[0][1]))
            if mb:
                return mb, 0
            t = self.expr(tt[0][1])
            if re.fullmatch(r"\w+", t) and (NUM.match(t) or t not in self.ty and not t.startswith("data_")):
                return None
            return t, 0
        k, ptr, idx = 0, None, []
        for s, t in tt:
            t0 = strip(t)
            if NUM.match(t0):
                k += s * int(t0.rstrip("uU"), 0); continue
            if s < 0:
                return None
            f = self.factor(t0)
            if f:
                idx.append(f)
            elif ptr is None:
                ptr = t
            else:
                v = strip(t0)
                pv = strip(ptr)
                if self.ty.get(v, ("", 1))[1] == 0 and self.ty.get(pv, ("", 0))[1] and re.fullmatch(r"\w+", v):
                    idx.append((v, 1))
                else:
                    return None
        if ptr is None or len(idx) > 1:
            return None
        scale = 1
        p0 = strip(ptr); c = cast_at(p0, 0)
        if c:
            if c[1] == 1 and c[0] in SZ:
                scale = SZ[c[0]]
            elif c[1] > 1:
                scale = 4
        elif re.fullmatch(r"\w+", p0):
            t = self.ty.get(p0)
            if t and t[1] == 1:
                if t[0] not in SZ and t[0] != "void":
                    return None                     # typed object: not a byte sum
                scale = SZ.get(t[0], 1)
            elif t and t[1] > 1:
                scale = 4
        b = self.base(ptr)
        if b is None:
            return None
        if idx:
            if b[1]:
                k = k * scale + b[1]
            else:
                k *= scale
            return "(%s + (%s * %s))" % (b[0], self.expr(idx[0][0]), idx[0][1] if scale == 1 else idx[0][1] * scale), k
        return b[0], b[1] + k * scale

    def member(self, e):
        """v->m_38 / v->m_3c[i] of a typed variable, used as a base: the pointer that member holds, in field form"""
        m = re.fullmatch(r"([A-Za-z_]\w*)((?:->(?:m|unk)_[0-9A-Fa-f]+)+)(?:\[([^\[\]]+)\])?", e)
        if not m or m.group(1) not in self.ty or self.ty[m.group(1)][1] != 1:
            return None
        b = m.group(1); ks = re.findall(r"_([0-9A-Fa-f]+)", m.group(2))
        for n, k in enumerate(ks):
            if m.group(3) and n == len(ks) - 1:
                if NUM.match(m.group(3).strip()):
                    return None
                b = "(%s + (%s * 4))" % (b, self.expr(m.group(3)))
            b = "M2C_FIELD(%s, void **, 0x%s)" % (b, k.lower())
        self.n += 1
        return b

    @staticmethod
    def factor(t):
        """(index text, stride) of  i * S"""
        d = 0
        for i, ch in enumerate(t):
            if ch in "([":
                d += 1
            elif ch in ")]":
                d -= 1
            elif ch == "*" and d == 0 and t[:i].strip() and t[:i].strip()[-1] not in "(*&":
                a, b = strip(t[:i]), strip(t[i + 1:])
                if a.endswith(")") and CAST.fullmatch(t[:i].strip() + "x"):
                    continue
                if NUM.match(b):
                    return a, int(b.rstrip("uU"), 0)
                if NUM.match(a):
                    return b, int(a.rstrip("uU"), 0)
        return None

    def field(self, ty, stars, e):
        b = self.base(e)
        if b is None or b[1] < 0:
            return None
        self.n += 1
        t = CANON.get(ty, ty)
        return "M2C_FIELD(%s, %s %s, %s)" % (b[0], t, "*" * stars, hex(b[1]) if b[1] > 9 else b[1])

    def argtype(self, a, obj):
        a = strip(a)
        if a == obj:
            return "void *"
        if re.fullmatch(r"-?[\d.]+f?", a) and "." in a:
            return "f32"
        c = cast_at(a, 0)
        if c and operand(a, 0) == len(a):
            return CANON.get(c[0], c[0]) + (" " + "*" * c[1] if c[1] else "")
        if a.startswith("&"):
            return "void *"
        t = self.ty.get(a)
        if t:
            if t[1] == 1 and t[0] in SZ and SZ[t[0]] == 4:
                return "void *"
            return CANON.get(t[0], t[0]) + (" " + "*" * t[1] if t[1] else "")
        return "s32"

    def vcall(self, s, i, out):
        """(**(code **)E)(args) at s[i] -> (text, end)"""
        j = close(s, i)
        if j < 0:
            return None
        k = ws(s, j + 1)
        if k >= len(s) or s[k] != "(":
            return None
        e = close(s, k)
        inner = s[i + 1:j].strip()
        m = re.match(r"\*\s*\*\s*\(\s*code\s*\*\s*\*\s*\)", inner)
        fp = None
        if m:
            tgt = inner[m.end():]
        else:
            m = re.match(r"\*\s*\*\s*", inner)
            fp = FPCAST.match(inner, m.end()) if m else None
            if not fp:
                return None
            tgt = inner[fp.end():]
        if operand(tgt, 0) != len(tgt):
            return None
        b = self.base(tgt)
        if b is None or b[1] < 0 or not b[0].startswith("M2C_FIELD("):
            return None
        args = split(s[k + 1:e])
        obj = strip(args[0]) if args else ""
        while cast_at(obj, 0):
            obj = strip(obj[cast_at(obj, 0)[2]:])
        if fp:
            rt = fp.group(1).strip(); sig = ", ".join("void *" if q.strip() in ("int *", "u32 *", "s32 *") else q.strip() for q in fp.group(2).split(","))
        else:
            head = s[:i].rstrip(); rt = "s32"
            if not head or head[-1] in ";{}" or re.search(r"\)$|\belse$", head):
                rt = "void"
            ma = re.search(r"(\w+)\s*=\s*(\(\s*\w+\s*\**\s*\))?$", head)
            if ma and self.ty.get(ma.group(1)):
                t = self.ty[ma.group(1)]
                rt = "void *" if t[1] else CANON.get(t[0], t[0])
            sig = ", ".join(self.argtype(a, args[0].strip()) if n or strip(a) != obj else "void *" for n, a in enumerate(args)) or "void"
        self.n += 1
        ab = [self.expr(a) for a in args]
        if ab:
            o = self.base(args[0])      # (int *)p -> p: the object itself
            if o and o[1] == 0:
                ab[0] = o[0]
        rt = rt if rt.endswith("*") else rt + " "
        return "M2C_FIELD(%s, %s(**)(%s), %s)(%s)" % (b[0], rt, sig, hex(b[1]) if b[1] > 9 else b[1], ", ".join(ab)), e + 1

    def expr(self, s):
        """s with every understood raw access in field form"""
        out, i = [], 0
        while i < len(s):
            ch = s[i]
            if s.startswith("//", i) or ch in "\"'":
                q = "\n" if ch == "/" else ch
                j = i + 1
                while j < len(s) and s[j] != q:
                    j += 2 if s[j] == "\\" else 1
                out.append(s[i:j + 1]); i = j + 1; continue
            if ch == "(" and re.compile(r"\(\s*\*\s*\*\s*\(").match(s, i):
                self.pre = out
                r = self.vcall("".join(out) + s[i:], len("".join(out)), out)
                if r:
                    out.append(r[0]); i += r[1] - len("".join(out[:-1])); continue
            if ch == "*" and self.unary(out):
                j = ws(s, i + 1); c = cast_at(s, j)
                if c and c[1] and c[0] != "code" and (c[0] in SCALAR or c[1] > 1):
                    e = operand(s, c[2])
                    if e > 0:
                        # the cast binds before the postfix: *(T *)x[1] derefs x[1]
                        r = self.field(c[0], c[1], s[c[2]:e])
                        if r:
                            out.append(r); i = e; continue
                m = re.compile(r"(\w+)\b(?!\s*(?:\(|\[|->|\.|\+\+|--))").match(s, j)
                if m and self.word(m.group(1)) and self.objlike(m.group(1)):
                    out.append("M2C_FIELD(%s, %s *, 0)" % (m.group(1), CANON.get(self.word(m.group(1)), self.word(m.group(1)))))
                    self.n += 1; i = m.end(); continue
            if ch.isalpha() or ch == "_":
                m = re.compile(r"\w+").match(s, i); v = m.group(0)
                k = m.end()
                prev = "".join(out[-3:]).rstrip()
                if k < len(s) and s[k] == "[" and self.word(v) and self.objlike(v) and not prev.endswith((".", "->")):
                    e = close(s, k); ix = s[k + 1:e].strip()
                    if NUM.match(ix) and not ix.startswith("-"):
                        w = self.word(v); o = int(ix.rstrip("uU"), 0) * SZ[w]
                        out.append("M2C_FIELD(%s, %s *, %s)" % (v, CANON.get(w, w), hex(o))); self.n += 1; i = e + 1; continue
                out.append(v); i = k; continue
            out.append(ch); i += 1
        return "".join(out)

    def objlike(self, v):
        """a word pointer the code uses as an object: more than one constant word of it, or a call through its first"""
        return v in self.obj

    @staticmethod
    def unary(out):
        p = "".join(out[-6:]).rstrip()
        return not p or p[-1] in "(,;{}=+-*/%<>!&|^?:~[\n" or bool(re.search(r"\breturn$|\belse$|\bcase$", p)) or \
            bool(re.search(r"\((?:\w+)\s*\**\s*\)$", p))

    def objects(self, body):
        self.obj = set()
        for v, (t, n) in self.ty.items():
            if n != 1 or t not in SZ or SZ[t] != 4:
                continue
            if re.search(r"(?<![\w.>])%s\s*\[\s*(?!(?:0[xX][0-9A-Fa-f]+|\d+)\s*\])" % v, body) or re.search(r"\b%s\s*(?:\+\+|--|[+-]=)|(?:\+\+|--)\s*%s\b" % (v, v), body):
                continue        # indexed by a variable or walked: an array of words
            ks = set(re.findall(r"(?<![\w.>])%s\s*\[\s*(\w+)\s*\]" % v, body))
            if re.search(r"(?<![\w)\]])\*\s*%s\b" % v, body):
                ks.add("0")
            if len(ks) > 1 or re.search(r"\(\s*code\s*\*\s*\*\s*\)\s*\(?\s*\*\s*%s\b" % v, body) or \
               re.search(r"\*\s*\(\s*\w+\s*\*+\s*\)\s*\(\s*(?:\(\s*\w+\s*\*?\s*\)\s*)?\(?\s*%s\s*\)?\s*[+\-]" % v, body) or \
               re.search(r"\*\s*\(\s*\w+\s*\*+\s*\)\s*\(?\s*\*?\s*%s\b" % v, body):
                self.obj.add(v)


def split(s):
    out, d, last = [], 0, 0
    for i, ch in enumerate(s):
        if ch in "([{":
            d += 1
        elif ch in ")]}":
            d -= 1
        elif ch == "," and d == 0:
            out.append(s[last:i].strip()); last = i + 1
    t = s[last:].strip()
    return out + [t] if t else out


FN = re.compile(r'^((?:extern "C" |static inline |static |inline )?[^\n(;{}=#/]*?)(\w[\w:~]*)\(([^)\n]*)\)( const)?[ \t]*\n*[ \t]*\{', re.M)


def to_m2c(text):
    """(new text, accesses converted)"""
    import landlint_m2c
    out, last, n = [], 0, 0
    for m in FN.finditer(text):
        if m.start() < last or not m.group(1).strip() or m.group(1).split()[0] in KEYWORDS:
            continue
        e = landlint_m2c.close_brace(text, m.end() - 1)
        if e < 0:
            continue
        body = text[m.end():e]; f = Form(m.group(3), body); f.objects(body)
        nb = f.expr(body)
        if not f.n:
            continue
        out.append(text[last:m.start()] + "%s%s(%s)%s {" % (m.group(1), m.group(2), m.group(3), m.group(4) or "") + nb)
        last = e; n += f.n
    out.append(text[last:])
    return "".join(out), n


def left(text, path):
    """raw accesses and untyped virtual calls a conversion leaves"""
    import portlint
    return portlint.lint_text(text, path).get("raw_offset", 0) + len(re.findall(r"\(\s*\*\s*\*\s*\(\s*(?:code|\w+\s*\(\s*\*\*)", text)) \
        + len(re.findall(r"\*\s*\(\s*\w+\s*\*+\s*\)", text))


if __name__ == "__main__":
    import sys
    from pathlib import Path
    for p in sys.argv[1:]:
        t, n = to_m2c(Path(p).read_text())
        print("==", p, n); print(t)
