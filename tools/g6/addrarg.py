"""addrarg (g6t1051, from the g6t1045 hand pilot): an m2c/Ghidra parameter argN that the body only uses by address is a
local record / out-parameter, not a parameter.

armcc reserves a small frame by pushing spare registers (push {r2, r3, r4, lr}) and m2c then names those slots, or
the slots above its guessed frame, argN.  When the body's first use of argN is its address handed to a call
(f(&argN)) or a store through it (M2C_FIELD(&argN, T *, k) = v), the value the caller passed is never read: the
object is a local the function fills or lets a callee fill.  g6t1045: 0x004DD1C0 19->5, 0x0038EB10 18->14 aligned.

  python3 -I tools/g6/addrarg.py --test
  python3 -I tools/g6/bucketrun.py addrarg --where W...      (variants(text) -> [(label, text)])

Rewrite (fail closed): only extern "C" definitions (the symbol does not change with the parameter list); every use of
argN in the body is &argN; the first one is a call argument or a store; a read first (M2C_FIELD(&arg4, T *, 0) used as a
value: a real stack-passed record, scout_g6t447_sparg) is left alone.  The parameter is dropped from the definition and
from a prototype of the same function in the text, and 'T argN;' opens the body.  Labels: 'addrarg' (argN, N >= 4,
the stack area) and 'addrarg_reg' (N < 4: a register parameter never read).
"""
import re
import sys

DEF = re.compile(r'extern\s+"C"\s+[^;{}()]*?\b(\w+)\s*\(([^;{}()]*)\)\s*\{')


def _body(text, at):
    d, i = 1, at
    while d and i < len(text):
        c = text[i]
        d += 1 if c == "{" else -1 if c == "}" else 0
        i += 1
    return i


def _params(s):
    return [p.strip() for p in s.split(",")] if s.strip() else []


def candidates(text):
    """[(name, n, index, ptype)] for every extern "C" definition's parameter used only by address, written first"""
    out = []
    for m in DEF.finditer(text):
        ps = _params(m.group(2))
        end = _body(text, m.end())
        body = text[m.end():end]
        for k, p in enumerate(ps):
            pm = re.match(r"^(.*?[\w*&\s])\b(arg(\d+))$", p)
            if not pm:
                continue
            a = pm.group(2)
            uses = list(re.finditer(r"(&\s*)?\b%s\b" % a, body))
            if not uses or not all(u.group(1) for u in uses):
                continue
            first = re.search(r"M2C_FIELD\s*\(\s*&\s*%s\s*,[^;]*?\)\s*(=(?!=))?|[(,]\s*(?:\(\s*[\w\s:*]+\)\s*)?&\s*%s\s*[,)]"
                              % (a, a), body)
            if not first or first.start() > uses[0].start() + 1 or (first.group(0).startswith("M2C") and not first.group(1)):
                continue
            out.append((m.group(1), int(pm.group(3)), k, pm.group(1).strip(), a))
    return out


def _drop(params, k):
    ps = _params(params)
    del ps[k]
    return ", ".join(ps) if ps else "void"


def rewrite(text, which):
    for _ in range(16):     # one parameter per round: the indices of the rest shift
        todo = [c for c in candidates(text) if which(c[1])]
        if not todo:
            break
        name, n, k, ptype, a = todo[0]
        m = next(x for x in DEF.finditer(text) if x.group(1) == name)
        text = text[:m.start(2)] + _drop(m.group(2), k) + text[m.end(2):m.end()] + "\n    %s %s;" % (ptype, a) + text[m.end():]
        # a prototype of the same function elsewhere in the text: the same parameter goes
        for pm in list(re.finditer(r"\b%s\s*\(([^;{}()]*)\)\s*;" % re.escape(name), text))[::-1]:
            ps = _params(pm.group(1))
            if len(ps) == len(_params(m.group(2))):
                text = text[:pm.start(1)] + _drop(pm.group(1), k) + text[pm.end(1):]
    return text


def variants(text):
    if "&arg" not in text and "& arg" not in text:
        return []
    out, seen = [], {text}
    for label, which in (("addrarg", lambda n: n >= 4), ("addrarg_reg", lambda n: n < 4)):
        v = rewrite(text, which)
        if v not in seen:
            seen.add(v)
            out.append((label, v))
    return out


def selftest():
    t = ('extern "C" void g(s32 *, s32);\nextern "C" void g2(s32 *);\n'
         'extern "C" void f(u8 *arg0, s32 arg1, s32 arg4) {\n    g(&arg4, arg1);\n    M2C_FIELD(arg0, s32 *, 0) = arg4x(&arg4);\n}\n')
    v = dict(variants(t))
    assert "f(u8 *arg0, s32 arg1) {\n    s32 arg4;\n    g(&arg4, arg1);" in v["addrarg"], v
    assert "addrarg_reg" not in v
    w = 'extern "C" void f(u8 *arg0, s32 arg4) {\n    M2C_FIELD(&arg4, s32 *, 4) = 1;\n    g2(&arg4);\n}\n'
    assert "s32 arg4;" in dict(variants(w))["addrarg"]
    # a stack record read first is a real parameter
    r = 'extern "C" void f(u8 *arg0, s32 arg4) {\n    s32 x = M2C_FIELD(&arg4, s32 *, 0);\n    g2(&arg4);\n}\n'
    assert variants(r) == []
    # a value use anywhere keeps the parameter
    u = 'extern "C" void f(s32 arg4) {\n    g2(&arg4);\n    h(arg4);\n}\n'
    assert variants(u) == []
    # C++ definitions (mangled symbol) are left alone
    assert variants('void f(s32 arg4) {\n    g2(&arg4);\n}\n') == []
    # register parameter
    two = 'extern "C" void f(u8 *arg0, s32 arg4, s32 arg5) {\n    g(&arg4, 0);\n    g2(&arg5);\n}\n'
    assert dict(variants(two))["addrarg"].startswith('extern "C" void f(u8 *arg0) {\n    s32 arg5;\n    s32 arg4;')
    q = 'extern "C" void f(u8 *arg0, s32 arg3) {\n    g2(&arg3);\n}\n'
    assert dict(variants(q))["addrarg_reg"].startswith('extern "C" void f(u8 *arg0) {\n    s32 arg3;')
    print("addrarg selftest ok")


if __name__ == "__main__":
    if "--test" in sys.argv:
        selftest()
    else:
        for w in sys.argv[1:]:
            print(w, candidates(open(w).read()))
