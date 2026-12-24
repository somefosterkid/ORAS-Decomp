"""segate (g6t1149): a virtual-call guard in front of f(K, 0, -1, 0) is an inlined helper.

The game loads K and the constant trio BEFORE the guard's virtual call; written through a __forceinline
helper that contains the guard, armcc does the same (g6t1146, include/DllBattle/Btl_SeGate.h). variants(text)
rewrites every 'if (COND) f(K,0,-1,0);' (also braced and 'if (C) goto L; f(..);') whose COND is a virtual
call into a template helper on the guarded object. For bucketrun: python3 -I tools/g6/bucketrun.py segate --where W.
"""
import re

M1 = r"(?:-1|0x[fF]{8}[uU]?)"
CALL = re.compile(r"\b(sub_\w+|func_\w+)\s*\(\s*([^(),;]+),\s*0,\s*" + M1 + r",\s*0\s*\)\s*;")


def _back(s, i):
    """index of the '(' that the ')' at i closes."""
    d = 0
    while i >= 0:
        d += {")": 1, "(": -1}.get(s[i], 0)
        if d == 0:
            return i
        i -= 1
    return -1


def _fwd(s, i):
    d = 0
    for j in range(i, len(s)):
        d += {"(": 1, ")": -1}.get(s[j], 0)
        if d == 0:
            return j
    return -1


def sites(text):
    """[(start, end, cond, negate, callee, K)] of the guarded calls."""
    out = []
    for m in CALL.finditer(text):
        a, b = m.start(), m.end()
        head = text[:a].rstrip()
        braced = head.endswith("{")
        if braced:
            head = head[:-1].rstrip()
            t = text[b:].lstrip()
            if not t.startswith("}"):
                continue
            b = len(text) - len(t) + 1
        neg = False
        g = re.search(r"goto\s+(\w+)\s*;\Z", head)
        if g and not braced:
            head, neg = head[:g.start()].rstrip(), True
        if not head.endswith(")"):
            continue
        p = _back(head, len(head) - 1)
        kw = re.search(r"\bif\s*\Z", head[:p])
        if p < 0 or not kw or re.search(r"\belse\s*\Z", head[:kw.start()]):
            continue
        if not neg and re.match(r"\s*else\b", text[b:]):
            continue
        start, cond = kw.start(), head[p + 1:-1]
        v = re.fullmatch(r"\s*(\w+)\s*([=!]=)\s*0\s*", cond)      # V = x->vf(); if (V == 0): fold the call into cond
        if v and not neg:
            pre = re.search(r"\b%s\s*=(?!=)\s*([^;{}]*\)[^;{}]*);\s*\Z" % v.group(1), head[:start])
            if pre and len(re.findall(r"\b%s\b" % v.group(1), text)) <= 3:
                start, cond = pre.start(), "(%s) %s 0" % (pre.group(1), v.group(2))
        out.append((start, b, cond, neg, m.group(1), m.group(2).strip()))
    return out


def guarded_object(cond):
    """the object of the virtual call in cond, or None."""
    if "reinterpret_cast" in cond:
        m = re.search(r">\s*\(", cond)
        if m:
            q = _fwd(cond, m.end() - 1)
            if cond[q + 1:].lstrip().startswith("->"):
                return cond[m.end():q].strip()
    for i in reversed([x.start() + 1 for x in re.finditer(r"\)\((?!\*)", cond)]):
        arg = cond[i + 1:_fwd(cond, i)]
        d, cut = 0, len(arg)
        for j, c in enumerate(arg):
            d += {"(": 1, ")": -1}.get(c, 0)
            if c == "," and d == 0:
                cut = j
                break
        arg = arg[:cut].strip()
        if arg and not re.fullmatch(r"0x[0-9a-fA-F]+|\d+", arg):
            return arg
    m = re.search(r"\b(\w+)->\w+\(", cond)
    if m:
        return m.group(1)
    m = re.search(r"\b(?:sub|func)_\w+\(\s*([A-Za-z_]\w*)\s*[,)]", cond)     # a direct-call guard
    return m.group(1) if m else None


def _func_start(text, pos):
    """line start of the definition that holds pos (last column-0 line ending in '{' before it)."""
    best = None
    for m in re.finditer(r"^(?![ \t#/}])[^\n;=]*\([^;{}]*\)\s*(?:const\s*)?\{", text[:pos], re.M):
        best = m.start()
    return best


FORMS = {
    # label: (helper params, call arguments, call in the helper)
    "id": ("int id_", "{k}", "{f}(id_, 0, -1, 0);"),
    "idcb": ("int id_, int c_, int b_", "{k}, 0, -1", "{f}(id_, 0, b_, c_);"),
    "idbc": ("int id_, int b_, int c_", "{k}, -1, 0", "{f}(id_, 0, b_, c_);"),
    "idacb": ("int id_, int a_, int b_, int c_", "{k}, 0, -1, 0", "{f}(id_, a_, b_, c_);"),
}


def rewrite(text, form, only=None):
    heads, edits = [], []
    params, args, call = FORMS[form]
    for n, (a, b, cond, neg, f, k) in enumerate(sites(text)):
        if only is not None and n != only:
            continue
        obj = guarded_object(cond)
        at = _func_start(text, a)
        if obj is None or at is None or obj not in cond or not re.match(r"[\w&\[]", k):
            continue
        body = cond.replace(obj, "p_")
        if neg:
            body = "!(%s)" % body
        name = "g6_se%d" % n
        heads.append((at, at, "template <class T_> static __forceinline void %s(T_ p_, %s) {\n    if (%s) %s\n}\n\n"
                      % (name, params, body, call.format(f=f))))
        edits.append((a, b, "%s(%s, %s);" % (name, obj, args.format(k=k))))
    for a, b, new in sorted(edits + heads, key=lambda e: (e[0], e[1]), reverse=True):
        text = text[:a] + new + text[b:]
    return text if edits else None


def literal_locals(text):
    """g6t1149: 'int k0 = 0;' never reassigned, passed as an argument of a 4-argument call: put the literal back."""
    consts = {}
    for m in re.finditer(r"\b(?:int|s32|u32)\s+(\w+)\s*=\s*(0|-1|0xffffffff)\s*;", text):
        n = m.group(1)
        if len(re.findall(r"\b%s\s*(?:=(?!=)|\+\+|--|[-+|&]=)|&\s*%s\b" % (n, n), text)) == 1:
            consts[n] = m.group(2)
    if not consts:
        return text
    return re.sub(r"\b((?:sub|func)_\w+\s*\(\s*[^(),;]+,)([^(),;]+,[^(),;]+,[^(),;]+)\)\s*;",
                  lambda m: m.group(1) + ",".join(" " + consts.get(a.strip(), a.strip()) for a in m.group(2).split(",")) + ");", text)


IDLE = re.compile(r"\b(?P<v>\w+)\s*=(?!=)\s*(?P<x>[^;{}]+);\s*if\s*\(\s*(?P=v)\s*!=\s*0\s*\)\s*\{\s*(?P<st>(?P=v)\s*=(?!=)[^;{}]+;)\s*\}\s*"
                  r"if\s*\(\s*(?P=v)\s*==\s*0\s*\)\s*\{\s*(?P<f>(?:sub|func)_\w+)\s*\(\s*(?P<k>[^(),;]+),\s*0,\s*" + M1 + r",\s*0\s*\)\s*;\s*(?P<ret>return\s*;\s*)?\}")


def rewrite_idle(text, form):
    """'v = gate; if (v != 0) { v = v->vf(); } if (v == 0) { f(K,0,-1,0); [return;] }' (null-or-idle gate) as a helper;
    with a return the helper answers whether it played."""
    params, args, call = FORMS[form]
    heads, edits = [], []
    for n, m in enumerate(IDLE.finditer(text)):
        at, v, ret = _func_start(text, m.start()), m.group("v"), m.group("ret")
        if at is None:
            continue
        name = "g6_si%d" % n
        play = call.format(f=m.group("f"))
        body = "{ %s return true; }\n    return false;" % play if ret else play
        heads.append((at, at, "template <class T_> static __forceinline %s %s(T_ %s, %s) {\n    if (%s != 0) { %s }\n    if (%s == 0) %s\n}\n\n"
                      % ("bool" if ret else "void", name, v, params, v, m.group("st"), v, body)))
        use = "%s(%s, %s)" % (name, m.group("x").strip(), args.format(k=m.group("k").strip()))
        edits.append((m.start(), m.end(), "if (%s) return;" % use if ret else use + ";"))
    for a, b, new in sorted(edits + heads, key=lambda e: (e[0], e[1]), reverse=True):
        text = text[:a] + new + text[b:]
    return text if edits else None


def variants(text):
    out = []
    lit = literal_locals(text)
    for form in FORMS:
        v = rewrite_idle(lit, form)
        if v:
            out.append(("idle_" + form, v))
            w = rewrite(v, form)
            if w:
                out.append(("both_" + form, w))
    text = lit
    n = len(sites(text))
    for form in FORMS:
        v = rewrite(text, form)
        if v:
            out.append((form, v))
        if 1 < n <= 4:
            for i in range(n):
                v = rewrite(text, form, i)
                if v:
                    out.append(("%s_%d" % (form, i), v))
    return out
