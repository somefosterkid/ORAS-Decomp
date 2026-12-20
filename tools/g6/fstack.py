"""fstack (g6t1051, from the g6t1045/g6t1046 hand pilots): an m2c stack slot declared as an integer but used only as
floats is a float local (array).

m2c types a stack slot from its first access and reads the rest through it: 's32 sp10;' followed by
M2C_FIELD(&sp10, f32 *, 0/4/8) = ... is a float record (three floats) at sp+0x10, 's32 sp1C[5]; M2C_FIELD(sp1C,
f32 *, 4)' a float array.  The int declaration makes the compiler see a 4-byte int and writes past it (UB, other frame
layout) and the draft cannot be port-ready.  g6t1045 0x0014AECC: f32 lo[5]/hi[5] 15->6 aligned.

  python3 -I tools/g6/fstack.py --test
  python3 -I tools/g6/bucketrun.py fstack --where W...      (variants(text) -> [(label, text)])

Rewrite (fail closed): 'T spX;' / 'T spX[N];' (T an m2c integer type) whose every use is M2C_FIELD(&spX / spX, f32 *, K)
or the slot's address as a whole call argument (&spX, spX, &spX[0]) becomes 'f32 spX[M];' (M = max(N, K/4 + 1)) and
each field spX[K/4]; a slot with a single float at K = 0 and no address use becomes 'f32 spX;'.  An integer, Vec, or
unaligned access, an index, a bare value use or a CopyBlockTo leaves the slot alone.  Label 'fstack'.
"""
import re
import sys

DECL = re.compile(r"^([ \t]*)(?:s32|u32|M2C_UNK32|M2C_UNK)[ \t]+(sp\w+)[ \t]*(?:\[[ \t]*(\w+)[ \t]*\])?[ \t]*;", re.M)


def _num(s):
    return int(s, 0)


def _one(text, m):
    name, arr = m.group(2), m.group(3)
    try:
        n = _num(arr) if arr else 1
    except ValueError:
        return None
    rest = text[:m.start()] + "\0" * (m.end() - m.start()) + text[m.end():]
    fld = re.compile(r"M2C_FIELD\s*\(\s*(&\s*)?%s\s*,\s*f32\s*\*\s*,\s*(0[xX][0-9a-fA-F]+|\d+)\s*\)" % name)
    whole = re.compile(r"(?<=[(,])\s*(&\s*%s\s*\[\s*0\s*\]|&\s*%s|%s)\s*(?=[,)])" % (name, name, name))
    ks, addr = [], False
    for u in re.finditer(r"\b%s\b" % name, rest):
        f = None
        for x in fld.finditer(rest, max(0, u.start() - 40), u.end() + 40):
            if x.start() <= u.start() < x.end():
                f = x
        if f:
            if bool(f.group(1)) == bool(arr):      # &arr / plain scalar is a different shape: leave it
                return None
            k = _num(f.group(2))
            if k % 4:
                return None
            ks.append(k)
            continue
        if re.search(r"(?:M2C_FIELD|CopyBlock\w*\s*<[^<>]*>|memset|memcpy)\s*\(\s*&?\s*$", rest[max(0, u.start() - 80):u.start()]):
            return None     # another field type, a block copy or fill of the slot
        w = None
        for x in whole.finditer(rest, max(0, u.start() - 4), u.end() + 6):
            if x.start(1) <= u.start() < x.end(1):
                w = x
        if not w or (not arr and w.group(1) == name) or (arr and w.group(1).replace(" ", "") == "&" + name):
            return None
        addr = True
    if not ks:
        return None
    size = max(n, max(ks) // 4 + 1)
    scalar = size == 1 and not addr and not arr

    def fsub(x):
        return name if scalar else "%s[%d]" % (name, _num(x.group(2)) // 4)
    body = fld.sub(fsub, rest)
    if not arr:     # &spX handed whole to a call: the array decays to its first float
        body = re.sub(r"(?<=[(,])(\s*)&\s*%s(?=\s*[,)])" % name, r"\1" + name, body)
    decl = "%sf32 %s%s;" % (m.group(1), name, "" if scalar else "[%d]" % size)
    return body.replace("\0" * (m.end() - m.start()), decl, 1)


def rewrite(text):
    for m in list(DECL.finditer(text))[::-1]:
        if "f32" not in text:
            break
        v = _one(text, m)
        if v is not None:
            text = v
    return text


def variants(text):
    if "f32" not in text or not DECL.search(text):
        return []
    v = rewrite(text)
    return [("fstack", v)] if v != text else []


def selftest():
    t = ("void f(u8 *a) {\n    s32 sp10;\n    M2C_FIELD(&sp10, f32 *, 0) = 1.0f;\n    M2C_FIELD(&sp10, f32 *, 8) = 2.0f;\n"
         "    g(&sp10);\n}\n")
    v = dict(variants(t))["fstack"]
    assert "f32 sp10[3];" in v and "sp10[0] = 1.0f;" in v and "sp10[2] = 2.0f;" in v and "g(sp10);" in v, v
    a = "void f(void) {\n    s32 sp1C[5];\n    M2C_FIELD(sp1C, f32 *, 4) = 1.0f;\n    g(0, &sp1C[0]);\n}\n"
    v = dict(variants(a))["fstack"]
    assert "f32 sp1C[5];" in v and "sp1C[1] = 1.0f;" in v and "g(0, &sp1C[0]);" in v, v
    s = "void f(void) {\n    s32 sp8;\n    M2C_FIELD(&sp8, f32 *, 0) = 1.0f;\n    h(M2C_FIELD(&sp8, f32 *, 0));\n}\n"
    assert "f32 sp8;" in dict(variants(s))["fstack"] and "h(sp8);" in dict(variants(s))["fstack"]
    bad = ["void f(void) {\n    s32 sp8;\n    M2C_FIELD(&sp8, f32 *, 0) = 1.0f;\n    sp8 = 0;\n}\n",          # int use
           "void f(void) {\n    s32 sp8;\n    M2C_FIELD(&sp8, f32 *, 0) = 1.0f;\n    M2C_FIELD(&sp8, s32 *, 4) = 0;\n}\n",
           "void f(void) {\n    s32 sp8[4];\n    M2C_FIELD(sp8, f32 *, 4) = 1.0f;\n    sp8[0] = 0;\n}\n",       # index
           "void f(void) {\n    s32 sp8;\n    M2C_FIELD(&sp8, f32 *, 2) = 1.0f;\n}\n",                        # unaligned
           "void f(void) {\n    s32 sp8;\n    M2C_FIELD(&sp8, Vec3 *, 0) = v;\n}\n",
           "void f(void) {\n    s32 sp8[4];\n    CopyBlockTo<s32, 4>(sp8, p);\n    M2C_FIELD(sp8, f32 *, 4) = 1.0f;\n}\n"]
    for b in bad:
        assert variants(b) == [], b
    print("fstack selftest ok")


if __name__ == "__main__":
    if "--test" in sys.argv:
        selftest()
