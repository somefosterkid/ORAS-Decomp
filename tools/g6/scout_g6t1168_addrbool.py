"""scout_g6t1168_addrbool: the bool form from the g6t1168 idiom tests.
  bool.eq<k>   'if (C) { V = 0; } else { V = 1; }' written as 'V = !(C);' (or 0/1 swapped: 'V = (C) != 0;'). armcc:
               the if form gives movne r0,#0 ; moveq r0,#1, '!c' gives moveq #1 ; movne #0 (DllHologramMail:0x0000C3C0)
Tried and dropped (sample of 1,123 drafts): a global's address in a local before the call (0 kept), swapping two
address-taken locals in the uses (32 candidates, 0 better; 0x004CC354 was matched by hand that way).
  python3 -I tools/g6/scout_g6t1168_addrbool.py --test | FILE
"""
import re
import sys

ORIGIN = "lsw1168"
IFBOOL = re.compile(r'^([ \t]*)if \(((?:[^()\n]|\((?:[^()\n]|\([^()\n]*\))*\))+)\) \{\s*(\w+) = ([01]|false|true);\s*\}\s*else \{\s*\3 = ([01]|false|true);\s*\}', re.M)


def boolforms(text):
    out = []
    for k, m in enumerate(IFBOOL.finditer(text)):
        ind, cond, var, x, y = m.groups()
        zero = ("0", "false")
        if (x in zero) == (y in zero):
            continue
        expr = "!(%s)" % cond if x in zero else "(%s) != 0" % cond
        out.append(("bool.eq%d" % k, text[:m.start()] + "%s%s = %s;" % (ind, var, expr) + text[m.end():]))
    return out


LOCAL = re.compile(r'^[ \t]*((?:u?int|float|f32|s32|u32|undefined4|uint)) (\w+);[ \t]*$', re.M)


def spswap(text):
    """two same-type locals whose address is taken: swap them in the statements without a call, or only in the call
    statements (game signature: the two stack slots are read the other way round; 0x004CC354 matched)"""
    out = []
    for a, e in bodies(text):
        body = text[a:e]
        names = [(m.group(1), m.group(2)) for m in LOCAL.finditer(body)]
        names = [(t, n) for t, n in names if re.search(r"&\s*%s\b" % n, body)]
        for i, (t, x) in enumerate(names):
            for t2, y in names[i + 1:]:
                if t2 != t and {t, t2} - {"float", "f32"} and {t, t2} - {"int", "s32"}:
                    continue
                rx = re.compile(r"\b(%s|%s)\b" % (x, y))
                for kind, pred in (("use", lambda l: "&" not in l), ("call", lambda l: "&" in l)):
                    lines = body.split("\n")
                    new = "\n".join(rx.sub(lambda m: y if m.group(1) == x else x, l) if pred(l) and not LOCAL.match(l) else l
                                     for l in lines)
                    if new != body:
                        out.append(("spswap.%s.%s.%s" % (kind, x, y), text[:a] + new + text[e:]))
    return out[:12]


def variants(text):
    return boolforms(text)


def selftest():
    d = dict(variants('void f(int c)\n{\n    int v;\n    if (c == 1) {\n        v = 0;\n    } else {\n        v = 1;\n    }\n}\n'))
    assert "v = !(c == 1);" in d["bool.eq0"]
    assert not variants("void f() { if (a) { v = 1; } else { v = 1; } }")
    print("ok")


if __name__ == "__main__":
    if sys.argv[1:] == ["--test"]:
        selftest()
    else:
        for lab, _ in variants(open(sys.argv[1]).read()):
            print(lab)
