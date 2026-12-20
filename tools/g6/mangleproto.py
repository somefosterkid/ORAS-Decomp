"""mangleproto.py (g6t778): a draft's variadic extern "C" declaration of a MANGLED callee (_ZN10Unk_KeyMap6InsertEji(...))
gets the parameter types its Itanium mangling states (j -> u32, i -> s32, Pi -> s32 *, PKv -> const void *, class pointers
-> void *), in the shared header include/proto/<name>.h, which the draft includes (honesty: no variadic / local decls).
A member (_ZN<class><method>E...) called with one argument more than its mangled parameters takes the object first
(void *self). Anything the small parser does not know (substitutions S_, templates, class by value, references to
classes in a member arity that does not fit the calls) is left variadic: the draft stays refused as before."""
import re
from pathlib import Path

BUILTIN = {"v": "void", "b": "bool", "c": "char", "a": "s8", "h": "u8", "s": "s16", "t": "u16", "i": "s32", "j": "u32",
           "l": "s32", "m": "u32", "x": "s64", "y": "u64", "f": "f32", "d": "f64", "w": "wchar_t"}
DECL = re.compile(r'^extern "C" ([\w ]+?\s*\**)\s*(_Z\w+)\(\.\.\.\);[ \t]*$', re.M)


def _name(s, i):
    m = re.match(r"\d+", s[i:])
    if not m:
        return None, i
    n = int(m.group(0)); j = i + len(m.group(0))
    return s[j:j + n], j + n


def _type(s, i):
    """(C type text or None, next index)"""
    quals = ""
    ptr = 0
    while i < len(s) and s[i] in "PKR":
        if s[i] in "PR": ptr += 1
        else: quals = "const "
        i += 1
    if i >= len(s):
        return None, i
    if s[i] in BUILTIN:
        base = BUILTIN[s[i]]; i += 1
        if base == "void" and not ptr:
            return "void", i
    elif s[i].isdigit():
        _cls, i = _name(s, i)
        if not ptr:
            return None, i          # a class by value: not typed here
        base = "void"; quals = "const " if quals else ""
        return quals + base + " " + "*" * ptr, i if ptr == 1 else i
    else:
        return None, i               # S_, N...E, templates, function types
    return (quals + base + (" " + "*" * ptr if ptr else "")), i


def params(sym):
    """(is_nested, [C parameter types]) of a mangled function name, or None when the parser does not know a piece"""
    if not sym.startswith("_Z"):
        return None
    s = sym[2:]; i = 0; nested = False
    if s.startswith("N"):
        nested = True; i = 1
        if s[i:i + 1] == "K": i += 1
        parts = 0
        while i < len(s) and s[i] != "E":
            if s[i].isdigit():
                _n, i = _name(s, i); parts += 1
            elif s[i] in "CD" and s[i + 1:i + 2].isdigit():
                i += 2; parts += 1
            elif re.match(r"[a-z]{2}", s[i:i + 2]):     # operator name (aS, dl, ...)
                i += 2; parts += 1
            else:
                return None
        if i >= len(s) or parts < 2:
            return None
        i += 1
    else:
        _n, i = _name(s, i)
        if _n is None:
            return None
    out = []
    while i < len(s):
        t, i = _type(s, i)
        if t is None:
            return None
        out.append(t)
    if out == ["void"]:
        out = []
    return nested, out


def _calls(text, name):
    import landlint_proto
    return landlint_proto.calls(text, name)


def apply(text, rel, root):
    """(text, {header path: text}): every variadic mangled declaration the parser can type -> #include its header"""
    heads = {}
    incs = []
    def sub(m):
        ret, name = m.group(1).strip(), m.group(2)
        p = params(name)
        if p is None:
            return m.group(0)
        nested, ps = p
        cs = _calls(text, name)
        if not cs:
            return m.group(0)
        ks = {len(c) for c in cs}
        if ks == {len(ps) + 1} and nested:
            ps = ["void *"] + ps
        elif ks != {len(ps)}:
            return m.group(0)
        sig = ", ".join(("%sa%d" if t.endswith("*") else "%s a%d") % (t, k) for k, t in enumerate(ps)) or "void"
        hp = "include/proto/%s.h" % name
        g = "INCLUDE_PROTO_%s_H" % name.upper()
        decl = 'extern "C" %s %s(%s);' % (ret, name, sig)
        old = (Path(root) / hp).read_text(errors="replace") if (Path(root) / hp).exists() else ""
        if decl not in old:
            heads[hp] = ('// the one declaration of %s (g6t778 mangleproto: parameter types from the mangled name)\n'
                         '#ifndef %s\n#define %s\n\n#include "types.h"\n\n%s\n\n#endif\n' % (name, g, g, decl))
        incs.append(hp[len("include/"):])
        return ""
    new = DECL.sub(sub, text)
    if not incs:
        return text, {}
    inc = "".join('#include "%s"\n' % h for h in dict.fromkeys(incs))
    if '#include "types.h"\n' in new:
        new = new.replace('#include "types.h"\n', '#include "types.h"\n' + inc, 1)
    else:
        new = inc + new
    return new, heads


if __name__ == "__main__":
    for s in ("_ZN10Unk_KeyMap6InsertEji", "_ZN10Unk_KeyMap9FindEntryEjPiPh", "_ZN12Unk_main_Buf5WriteEPKvj",
              "_ZN9Unk_Mtx34aSERKS_", "_ZN24Unk_main_vtable_005DE48CD2Ev", "_ZN24Unk_main_vtable_005D6018dlEPv"):
        print(s, params(s))
