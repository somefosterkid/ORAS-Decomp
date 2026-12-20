"""g6t655 (vfpretype): type a variadic extern ("C" R f(...)) of a draft from its call sites so float arguments travel in VFP registers.

A Ghidra-lost prototype f(...) promotes a float argument to double in core registers; the game passes it in s0-s15. Per variadic
callee whose call sites pass an identifier declared float/double (or a float literal): the declaration becomes f(T1, ..., Tn) with the
argument types read from the draft's own declarations (identifier, &identifier, *pointer, literal, cast). Any argument of unknown type,
or sites that disagree on count, leave the callee variadic (no int/pointer stand-ins).

  python3 -I tools/g6/vfpretype.py WHERE SRC.cpp [OUT.cpp]     # prints the candidate (or the reason there is none)
"""
import re
import sys

FL = ("float", "double", "f32", "f64")


def split_args(s):
    out, d, cur = [], 0, ""
    for ch in s:
        if ch in "([":
            d += 1
        elif ch in ")]":
            d -= 1
        if ch == "," and d == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def decls(text):
    """{identifier: (type, is_array, is_pointer)} of the draft's parameter and local declarations"""
    out = {}
    for m in re.finditer(r'(?m)^[ \t]*(?:extern\s+)?(?:const\s+)?([A-Za-z_]\w*(?:\s+\w+)?)\s*(\*+)?\s*(\w+)\s*(\[[^\]]*\])?\s*(?:=[^;]*)?;', text):
        ty, st, nm, arr = m.group(1), m.group(2) or "", m.group(3), m.group(4)
        if ty.split()[0] in ("return", "extern", "typedef", "else", "goto", "delete", "new"):
            continue
        out[nm] = (ty, bool(arr), len(st))
    for m in re.finditer(r'(?:^|[(,])\s*([A-Za-z_]\w*)\s*(\*+)?\s*(\w+)\s*(?=[,)])', text[text.find("{") - 400 if text.find("{") > 400 else 0:text.find("{") if "{" in text else 0]):
        out.setdefault(m.group(3), (m.group(1), False, len(m.group(2) or "")))
    return out


def argtype(a, env):
    a = a.strip()
    # an arithmetic expression with a float operand is float (C usual conversions); operands: float literals, M2C_FIELD(.., f32 *, ..), float identifiers
    if re.search(r'[-+*/]', re.sub(r'\([^()]*\)', "", a.lstrip("-"))) or a.count("(") > 1:
        fl = re.findall(r'\b\d+\.\d*(?:[eE][-+]?\d+)?f\b', a) + re.findall(r'M2C_FIELD\([^;]*?,\s*(f32|float)\s*\*', a)
        fl += [nm for nm in re.findall(r'\b[A-Za-z_]\w*\b', a) if env.get(nm, ("", 0, 0))[0] in FL and not env[nm][2]]
        if fl and not re.search(r'[<>=!&|]', a):
            return "float"
        return None
    m = re.match(r'^M2C_FIELD\(.*,\s*([A-Za-z_]\w*)\s*\*,\s*[^,]*\)$', a)
    if m:
        return m.group(1)
    m = re.match(r'^\((\w[\w \*]*?)\)\s*[\w\(\*&]', a)
    if m:
        return m.group(1).strip()
    if re.match(r'^-?(?:0[xX][0-9a-fA-F]+|\d+)[uUlL]*$', a):
        return "int"
    if re.match(r'^-?\d+\.\d*(?:[eE][-+]?\d+)?f$', a):
        return "float"
    if re.match(r'^-?\d+\.\d*(?:[eE][-+]?\d+)?$', a):
        return "double"
    m = re.match(r'^(&|\*)?(\w+)$', a)
    if m and m.group(2) in env:
        ty, arr, ptr = env[m.group(2)]
        if m.group(1) == "&":
            return ty + " *" * (ptr + 1) if not arr else None
        if m.group(1) == "*":
            return (ty + " " + "*" * (ptr - 1)).strip() if ptr and not arr else None
        if arr:
            return ty + " *"
        return (ty + " " + "*" * ptr).strip() if ptr else ty
    return None


def retype(text):
    """-> (new text, [callees retyped]) or (None, reason)"""
    env = decls(text)
    done = []
    for m in list(re.finditer(r'extern "C"\s+([\w \*]+?)\s*\b(sub_\w+|\w+)\s*\(\s*\.\.\.\s*\)\s*;', text)):
        ret, nm = m.group(1).strip(), m.group(2)
        sites = []
        for sm in re.finditer(r'\b' + re.escape(nm) + r'\s*\(', text):
            if sm.start() in range(m.start(), m.end()):
                continue
            d, i = 1, sm.end()
            while i < len(text) and d:
                d += (text[i] == "(") - (text[i] == ")")
                i += 1
            sites.append(split_args(text[sm.end():i - 1]))
        if not sites or len({len(s) for s in sites}) != 1:
            continue
        types = []
        for k in range(len(sites[0])):
            ts = {argtype(s[k], env) for s in sites}
            if None in ts or len(ts) != 1:
                types = None
                break
            types.append(ts.pop())
        if types is None or not any(t in FL for t in types):
            continue
        types = ["float" if t == "double" and False else t for t in types]
        new = 'extern "C" %s %s(%s);' % (ret, nm, ", ".join(types) if types else "void")
        text = text.replace(m.group(0), new, 1)
        done.append(nm)
    if not done:
        return None, "no variadic callee with float args and known arg types"
    return text, done


if __name__ == "__main__":
    t = open(sys.argv[2], encoding="utf-8").read()
    n, why = retype(t)
    if n is None:
        print("none:", why)
        sys.exit(1)
    if len(sys.argv) > 3:
        open(sys.argv[3], "w", encoding="utf-8", newline="\n").write(n)
    print("retyped", why)
