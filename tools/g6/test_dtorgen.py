#!/usr/bin/env python3
"""tests for dtorgen.py and dupsyms.py: statement lists in, C++ text and header edits out (no compiler, no game data)"""
import re, struct, sys, tempfile
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import dtorgen as D, dupsyms as S     # noqa: E402

HEAD = """class Base {
public:
    virtual ~Base();
};

struct Help {
    virtual void vf0();
    virtual void vf1();
};

class Own : public Base {
public:
    virtual ~Own();
    Help *m_4;  // +0x4
    u32 m_8;  // +0x8
};

class Late {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

class Body {
public:
    virtual ~Body() { if (m_4) { m_4 = 0; } }
    u32 m_4;  // +0x4
};

class Bare : public Base {
public:
    u32 m_4;  // +0x4
};
"""
FIELDS = {"Own": {4: ("m_4", "Help*", 4, 1), 8: ("m_8", "u32", 4, 1)}, "Body": {4: ("m_4", "u32", 4, 1)}, "Bare": {4: ("m_4", "u32", 4, 1)}}


class Fake:
    """the part of ctorgen that dtorgen uses, over one header text"""
    SZ = {"u32": 4}
    _lay = {}

    def __init__(self, d):
        self.p = Path(d) / "h.h"
        self.p.write_text(HEAD)

    def class_text(self, c):
        return self.p, re.search(r"^(?:class|struct) %s\b([^;{]*)\{(.*?)^\}" % c, self.p.read_text(), re.M | re.S)

    def layout(self, c):
        m = self.class_text(c)[1]
        b = m and re.search(r"public (\w+)", m[1])
        return m and {"path": self.p, "base": b and b[1], "fields": FIELDS.get(c, {})}

    def header_index(self):
        return {}


def ld(o):
    return ("ld", 4, ("this", o))


def vp(v):
    return ("st", 4, D.THIS, ("pool", "M", v))


def refuses(f, *a):
    try:
        f(*a)
    except D.No:
        return True
    return False


DEL = ("if", ("ne", "cmp", ld(4), ("k", 0)), [("vcall", ld(4), 1, [ld(4)], 1), ("st", 4, ("this", 4), ("k", 0))])
BASE = ("call", ("M", 0x50, None), [D.THIS], 2)


def main():
    n = 0

    def ok(c, what):
        nonlocal n
        assert c, what
        n += 1

    with tempfile.TemporaryDirectory() as d:
        F = Fake(d)
        D.C = lambda: F
        D.rel = lambda p: "h.h"
        D.dtorlike = lambda t: None
        D._t.update(vt={("M", 0x100): ("Own", {0: "M:0x00000010", 1: "M:0x00000020"}, "0"),
                        ("M", 0x200): ("Base", {0: "M:0x00000050"}, "0")}, names={}, pro={}, hpro={})
        st = [vp(0x100), DEL, BASE]
        # a delete through slot 1 needs a virtual destructor on the pointee; the base destructor is the compiler's
        g = D.Gen("Own", "M:0x00000010", 0)
        t = g.source(st, [("M:0x00000010", 1), ("M:0x00000020", 0)])
        ok("        delete m_4;\n        m_4 = 0;\n" in t, "delete")
        ok("sub_M_00000050" not in t, "a base destructor without a vtable store is not a statement")
        ok(g.edits == [("dtor", "Help", 0)], "pointee edit")
        ok("//! M:0x00000010 _ZN3OwnD1Ev\n//! M:0x00000020 _ZN3OwnD0Ev\nOwn::~Own()\n{" in t, "both markers")
        # wrapped: the statements in an inline function, members through self
        t = D.Gen("Own", "M:0x00000010", 0, True).source(st, [("M:0x00000010", 1)])
        ok("static inline void Own_Terminate(Own *self)\n{\n    if (self->m_4) {\n        delete self->m_4;" in t, "wrapped body")
        ok(t.endswith("Own::~Own()\n{\n    Own_Terminate(this);\n}\n"), "wrapped destructor")
        # own store dead: everything belongs to the inlined base destructor
        t = D.Gen("Own", "M:0x00000010", 0).source([vp(0x200)], [("M:0x00000010", 1)])
        ok("inline Base::~Base()" in t and t.endswith("Own::~Own()\n{\n}\n"), "inlined base")
        # refusals: a hidden second vptr, a call of a function with another object is not the base destructor
        ok(refuses(D.Gen("Own", "M:0x00000010", 0).source, [("st", 4, ("this", 0x38), ("pool", "M", 0x200))], []), "vptr +0x38")
        ok(not g.isbase(("call", ("M", 0x50, None), [ld(4)], 1)), "member argument")
        ok(refuses(D.Gen, "Own", "M:0x00000010", 5), "destructor at another slot")
        # header edits
        D.edit(("dtor", "Help", 0))
        ok("struct Help {\n    virtual ~Help();  // slots 0,1 (D1,D0)\n};" in F.p.read_text(), "dtor edit")
        D.edit(("dtor", "Late", 1))
        ok("    virtual void vf0();\n    virtual ~Late();  // slots 1,2 (D1,D0)\n};" in F.p.read_text(), "dtor edit at slot 1")
        ok(D.Gen("Body", "M:0x00000010", 0).edits == [("outline", "Body")], "inline body found")
        D.edit(("outline", "Body"))
        ok("    virtual ~Body();\n    u32 m_4;" in F.p.read_text(), "outline edit")
        ok(D.Gen("Bare", "M:0x00000010", 0).edits == [("decl", "Bare")], "undeclared destructor found")
        D.edit(("decl", "Bare"))
        ok("public:\n    virtual ~Bare();\n    u32 m_4;" in F.p.read_text(), "decl edit")
        old = F.p.read_text()
        ok(refuses(D.place, [("dtor", "Late", 7)]) and F.p.read_text() == old, "a refused edit leaves the header alone")
    # rows that got worse
    was = {("a", "1"): ("match", 0), ("b", "2"): ("differ", 3), ("c", "3"): ("error", 0), ("d", "4"): ("differ", 3)}
    now = {("a", "1"): ("differ", 1), ("b", "2"): ("differ", 4), ("c", "3"): ("error", 0), ("d", "4"): ("match", 0)}
    ok(D.worse(was, now) == [("a", "1"), ("b", "2")] and D.worse(was, now, {"1", "2"}) == [], "worse")
    # dupsyms: an object with one global, one weak, one undefined symbol
    names = b"\0glob\0weak\0und\0"
    sym = b"".join(struct.pack("<IIIBBH", a, 0, 0, i << 4, 0, s) for a, i, s in ((0, 0, 0), (1, 1, 1), (6, 2, 1), (11, 1, 0)))
    at = 52
    sh = [(0,) * 10, (0, 2, 0, 0, at, len(sym), 2, 0, 4, 16), (0, 3, 0, 0, at + len(sym), len(names), 0, 0, 1, 0)]
    e = bytearray(52)
    e[:6] = b"\x7fELF\x01\x01"
    struct.pack_into("<I", e, 0x20, at + len(sym) + len(names))
    struct.pack_into("<HH", e, 0x2e, 40, 3)
    ok(S.strong(bytes(e) + sym + names + b"".join(struct.pack("<10I", *s) for s in sh)) == {"glob"}, "strong symbols")
    ok(S.twice({"src/A/x.cpp": {"f"}, "src/A/y.cpp": {"f", "g"}, "src/B/z.cpp": {"f"}}, S.unit) == {("A", "f"): ["src/A/x.cpp", "src/A/y.cpp"]}, "one unit")
    ok(S.is_dtor("_ZN1XD0Ev") and not S.is_dtor("_ZN1X3fooEv"), "destructor names")
    s = "    if (m_1c) {\n        delete m_1c;\n        m_1c = 0;\n        if (m_98) {\n            delete m_98;\n            m_98 = 0;\n        }\n    }\n"
    ok("        SafeDelete(m_98);" in D.safedel(s) and "delete m_1c;" in D.safedel(s), "g6t1365: only the whole pattern becomes SafeDelete")
    ok(D.Gen.slotof(("ld", 4, ("add", ("sum", ("this", 0), ("var", "r4"), 2), 148))) == 148 and D.Gen.slotof(("ld", 4, ("this", 24))) == 24
       and D.Gen.slotof(("ld", 4, ("ld", 4, ("this", 24)))) is None, "g6t1365: the member behind a loaded pointer")
    ok(D.plain(("code.bin", 0x00366324)) == "Unk_main_sub_00366324" and D.plain(("DllBox", 0x00366324)) is None, "g6t1365: plain destructor classes")
    # g6t1364: str r1, [r0], #0x20 moves this on; a member destructor's result minus the offset is this again
    f = D.Fn.__new__(D.Fn)
    f.r = {"r0": ("this", 0), "r1": ("k", 1)}
    f.postindex(["r1", "[r0]", "#0x20"], 2)
    ok(f.r["r0"] == ("this", 0x20), "post-indexed store")
    st = [("call", ("m", 1, None), [("this", 0x20)], 1), ("call", ("m", 2, None), [("add", ("ret", 1), -0x20)], 2)]
    ok(D.rebased(st)[1][2] == [("this", 0)], "returned this")
    print("test_dtorgen: %d checks ok" % n)


if __name__ == "__main__":
    main()
