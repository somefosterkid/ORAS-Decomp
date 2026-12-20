"""mangle: a demangled C++ name -> Itanium (ARM EABI) symbol, for symbols.py add (g6t93).

  python -I tools/g6/mangle.py "Foo::bar(int, Foo const&)"      -> _ZN3Foo3barEiRKS_
  Class::~Class@D1  Class::Class@C2(int)  ns::f(char*)  Foo::get() const

Supported: builtin types and the game aliases (u8 u16 u32 u64 s8 s16 s32 s64 f32 f64), class/namespace types (A::B),
pointers, references, const (also a trailing const on member functions), the S_ substitutions. Not supported
(refused, never guessed): templates, function pointers, arrays, std:: abbreviations, operators.
"""
import re
import sys

BUILTIN = {"void": "v", "bool": "b", "char": "c", "signed char": "a", "unsigned char": "h", "short": "s", "unsigned short": "t",
           "int": "i", "unsigned": "j", "unsigned int": "j", "long": "l", "unsigned long": "m", "long long": "x",
           "unsigned long long": "y", "float": "f", "double": "d", "u8": "h", "u16": "t", "u32": "j", "u64": "y",
           "s8": "a", "s16": "s", "s32": "i", "s64": "x", "f32": "f", "f64": "d", "wchar_t": "w"}


def _b36(n):
    d = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"
    return d[n] if n < 36 else _b36(n // 36) + d[n % 36]


class Mangler:
    def __init__(self):
        self.subs = []

    def ref(self, key):
        if key in self.subs:
            i = self.subs.index(key)
            return "S_" if i == 0 else "S" + _b36(i - 1) + "_"
        return None

    def prefix(self, parts, register_last=True):
        """a qualified name's components with substitutions (a component is substituted as a whole prefix)."""
        # longest already-known prefix first
        start, out = 0, ""
        for n in range(len(parts), 0, -1):
            r = self.ref("::".join(parts[:n]))
            if r:
                out, start = r, n
                break
        for n in range(start, len(parts)):
            p = parts[n]
            out += f"{len(p)}{p}"
            if n < len(parts) - 1 or register_last:
                self.subs.append("::".join(parts[:n + 1]))
        return out, start

    def type(self, t):
        t = re.sub(r"\s+", " ", t.strip())
        for suf, letter in (("&", "R"), ("*", "P")):
            if t.endswith(suf):
                return self._wrap(letter, t[:-1], t)
        m = re.fullmatch(r"(.*\S) ?const", t)
        if m and m.group(1) not in ("",):
            return self._wrap("K", m.group(1), t)
        if t.startswith("const "):
            return self._wrap("K", t[6:], t)
        if t in BUILTIN:
            return BUILTIN[t]
        if not re.fullmatch(r"[A-Za-z_]\w*(::[A-Za-z_]\w*)*", t):
            raise SystemExit(f"mangle: type '{t}' not supported")
        parts = t.split("::")
        whole = self.ref(t)
        if whole:
            return whole
        s, _ = self.prefix(parts)
        return s if len(parts) == 1 else "N" + s + "E"

    def _wrap(self, letter, inner, whole):
        key = "<" + letter + ">" + re.sub(r"\s+", "", whole)
        r = self.ref(key)
        if r:
            return r
        enc = letter + self.type(inner)
        self.subs.append(key)
        return enc


def mangle_data(text):
    """a data symbol (g6w230): a global is its plain name; ns::g / Class::member is _ZN2ns1gE (no parameter list, no v)."""
    parts = text.strip().split("::")
    if not all(re.fullmatch(r"[A-Za-z_]\w*", p) for p in parts):
        raise SystemExit(f"mangle: --data wants a plain (qualified) identifier, got {text!r}")
    if len(parts) == 1:
        return parts[0]
    return "_ZN" + "".join(f"{len(p)}{p}" for p in parts) + "E"


def split_args(s):
    out, depth, cur = [], 0, ""
    for ch in s:
        if ch in "(<":
            depth += 1
        elif ch in ")>":
            depth -= 1
        if ch == "," and depth == 0:
            out.append(cur)
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur)
    return [a.strip() for a in out]


def mangle(text):
    m = re.fullmatch(r"\s*([\w:~]+?)(@(?:D[012]|C[12]))?\s*(?:\((.*)\))?\s*(const)?\s*", text)
    if not m:
        raise SystemExit(f"mangle: cannot read '{text}'")
    full, var, args, const = m.group(1), m.group(2), m.group(3), m.group(4)
    parts = full.split("::")
    last = parts[-1]
    ctor = len(parts) > 1 and last == parts[-2]
    dtor = last.startswith("~")
    if (dtor or ctor) and not var:
        raise SystemExit(f"mangle: {last} needs @D0/@D1/@D2 (or @C1/@C2): the variant is part of the symbol")
    if var and not (dtor or ctor):
        raise SystemExit("mangle: @variant only on a constructor/destructor")
    mg = Mangler()
    if len(parts) == 1:
        a = [mg.type(x) for x in split_args(args or "")]
        return "_Z" + f"{len(last)}{last}" + ("".join(a) or "v")
    pre, _ = mg.prefix(parts[:-1])
    fn = var[1:] if var else f"{len(last)}{last}"
    a = [mg.type(x) for x in split_args(args or "")] if not dtor else []
    sig = "".join(a) or "v"
    return "_ZN" + ("K" if const else "") + pre + fn + "E" + sig


if __name__ == "__main__":
    for t in sys.argv[1:]:
        print(t, "->", mangle(t))
