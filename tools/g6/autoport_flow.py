"""Deterministic rewrites of an autoport draft that nearly matched (tools/g6/autoport.py --flow), after the BW
draft_flow/draft_regs idea: where Ghidra's text and the programmer's differ only in a type's signedness or a loop /
comparison spelling, the compiler's output differs by a few words. variants(text) -> [(label, text)], at most
MAXV, each differing from the draft in one spot (or one kind of spot); the caller compiles and judges them.

  signedness   each integer local or parameter flips int/uint, short/ushort, char/byte, one at a time
  all-signed   every uint becomes int / every int uint
  compare      -1 < x  becomes  x >= 0
  loop         while( true ) { becomes for (;;) {
  return type  an undefined4/uint/int return flips to int/uint/u32
  early return a top-level  if (c) { return; }  followed by the rest becomes if (!c) { rest }  (one level)
  temp         a repeated *(T *)(p + k) load becomes a local read once before its first use
"""
import re

MAXV = 24
FLIP = {"int": "uint", "uint": "int", "short": "ushort", "ushort": "short", "char": "byte", "byte": "char",
        "undefined4": "int", "undefined2": "ushort", "undefined1": "byte", "ulong": "int", "long": "uint"}
DECL = re.compile(r"^(\s+)((?:int|uint|short|ushort|char|byte|undefined[124]|ulong|long))( +)(\w+)(;|\s*=)", re.M)


def _split(text):
    i = text.rfind('\nextern "C" ')
    return (text[:i + 1], text[i + 1:]) if i >= 0 else (None, None)


def variants(text):
    head, fn = _split(text)
    if head is None:
        return []
    out = []
    brace = fn.find("{")
    sig, body = fn[:brace], fn[brace:]
    for m in DECL.finditer(body):
        out.append(("flip-local-" + m.group(4), head + sig + body[:m.start(2)] + FLIP[m.group(2)] + body[m.end(2):]))
    for m in re.finditer(r"\b(int|uint|short|ushort|char|byte|undefined[124])( +)(param_\d+)\b", sig):
        out.append(("flip-" + m.group(3), head + sig[:m.start(1)] + FLIP.get(m.group(1), m.group(1)) + sig[m.end(1):] + body))
    allu = DECL.sub(lambda m: m.group(1) + ("int" if m.group(2) == "uint" else m.group(2)) + m.group(3) + m.group(4) + m.group(5), body)
    alls = DECL.sub(lambda m: m.group(1) + ("uint" if m.group(2) == "int" else m.group(2)) + m.group(3) + m.group(4) + m.group(5), body)
    if allu != body:
        out.append(("all-int", head + sig + allu))
    if alls != body:
        out.append(("all-uint", head + sig + alls))
    if re.search(r"-1 < ", body):
        out.append(("compare", head + sig + re.sub(r"\(?-1 < (\(int\))?(\w+)\)?", lambda m: "(%s >= 0)" % m.group(2) if m.group(1) is None else "((int)%s >= 0)" % m.group(2), body)))
    if "while( true )" in body:
        out.append(("loop", head + sig + body.replace("while( true ) {", "for (;;) {")))
    rt = re.match(r'extern "C" (\w+(?: \*)?) ', sig)
    if rt and rt.group(1) in ("undefined4", "uint", "int", "undefined1", "byte", "char"):
        for t in ("int", "uint", "u32", "bool"):
            if t != rt.group(1):
                out.append(("ret-" + t, head + sig.replace(rt.group(1) + " ", t + " ", 1) + body))
    m = re.search(r"\n  if \((.+)\) \{\n    return;\n  \}\n((?:.*\n)*?)\}\s*$", body)
    if m:
        rest = m.group(2).rstrip()
        if rest.endswith("return;"):
            rest = rest[:-len("return;")].rstrip()
        inner = "\n".join(("  " + l if l.strip() else l) for l in rest.splitlines())
        out.append(("early-return", head + sig + body[:m.start()] + "\n  if (!(%s)) {\n%s\n  }\n}\n" % (m.group(1), inner)))
    loads = re.findall(r"\*\((?:undefined4|int|uint|u32) \*\)\((?:param_\d+) \+ 0x[0-9a-f]+\)", body)
    for ld in sorted({l for l in loads if loads.count(l) >= 2}):
        first = body.find(ld)
        stmt = body.rfind("\n", 0, first) + 1
        indent = re.match(r" *", body[stmt:]).group(0)
        nb = body[:stmt] + indent + "int tmp_ld = %s;\n" % ld + body[stmt:].replace(ld, "tmp_ld")
        out.append(("temp", head + sig + nb))
    seen, res = set(), []
    for lab, t in out:
        if t != text and t not in seen:
            seen.add(t)
            res.append((lab, t))
    return res[:MAXV]
