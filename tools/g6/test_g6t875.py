"""g6t875: classgrow tail pads (offsets past the known members), pad-index rewrites of landed users, forward decls"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, importlib.util, sys, tempfile
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent), str(HERE.parent.parent / "scripts")]


def _load(name):
    spec = importlib.util.spec_from_file_location("t875_" + name, str(HERE / (name + ".py")))
    m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m)
    return m


def _setup(text):
    cg = _load("classgrow")
    d = Path(tempfile.mkdtemp(dir=f"{_G6_ROOT}/tmp"))
    h = d / "A.h"; h.write_text(text)
    cg.O.header_of = lambda c: h if c in ("A", "Base") else None
    cg.O.TEXT.clear()
    cg._CFG.update({"typeinfer.json": {}, "rtti_sizes.json": {}})
    return cg, h


HDR = "struct A {\n    virtual ~A();\n    u32 m_4;  // +0x4\n};\n"


def test_tail_pad_after_last_member():
    cg, h = _setup(HDR)
    st = collections.Counter()
    assert cg.tail("A", {0x10: {"u32"}}, (set(), set()), st) == 0xc
    t = cg.O.TEXT[h]
    assert "u8 unk_8[0xc];" in t and t.index("unk_8") > t.index("m_4"), t
    cg.plan("A", {0x10: {"u32"}}, st)
    assert "u32 m_10;" in cg.O.TEXT[h] and st["members added"] == 1


def test_tail_refused_for_base_and_by_value_and_poly():
    cg, h = _setup(HDR)
    st = collections.Counter()
    assert cg.tail("A", {0x10: {"u32"}}, ({"A"}, set()), st) == 0 and st["tail refused: a base class"] == 1
    assert cg.tail("A", {0x10: {"u32"}}, (set(), {"A"}), st) == 0 and st["tail refused: held by value / sizeof"] == 1
    assert cg.tail("A_Poly", {0x10: {"u32"}}, (set(), set()), st) == 0
    cg2, h2 = _setup("struct A {\n    virtual ~A();\n    u32 m_4;\n    SaveItem *m_items[4];\n};\n")
    assert cg2.tail("A", {0x40: {"u32"}}, (set(), set()), st) == 0 and "unk_" not in cg2.O.TEXT.get(h2, "")


def test_pad_index_rewrite():
    cg, h = _setup("struct A {\n    virtual ~A();\n    u8 m_unk04[0x90];\n};\n")
    pads = cg.owner_pads([h.read_text()])
    src = ("void f(A *p, B *q) {\n  *(undefined4 *)(p->m_unk04 + 0x54) = 1;\n  x = *(int *)(p->m_unk04 + 0x54);\n"
           "  p->m_unk04[3] = 1;\n  y = *(int *)(q->m_unk04 + 4);\n}\n")
    acc = cg.accesses(src, pads)
    assert [(hex(o), t, lv) for m, c, o, t, lv in acc] == [("0x58", "u32", True), ("0x58", "s32", False), ("0x7", "u8", True)]
    cg.plan("A", {0x58: {"u32"}, 0x7: {"u8"}}, collections.Counter())
    new, n = cg.rewrite(src, pads)
    assert n == 3 and "p->m_58 = 1;" in new and "x = (int)p->m_58;" in new and "p->m_7 = 1;" in new, new
    assert "q->m_unk04 + 4" in new        # q is not declared as an A: left alone


def test_forward_decl_for_pointee():
    cg, h = _setup(HDR)
    other = h.parent / "Kid.h"; other.write_text("class Kid {\n};\n")
    cg.O.header_of = lambda c: other if c == "Kid" else h
    t = "#include \"types.h\"\nstruct A {\n    Kid *m_8;  // +0x8, %s\n};\n" % cg.TAG
    out = cg.fwd_decls(t)
    assert "class Kid;  // classgrow" in out and out.index("class Kid;") < out.index("struct A {")
    assert cg.fwd_decls(out) == out


def test_void_member_becomes_child_class_pointer():
    cg, h = _setup("struct A {\n    virtual ~A();\n    void *m_4;  // +0x4\n};\n")
    st = collections.Counter()
    cg.plan("A", {0x4: {"Kid *"}}, st)
    assert "Kid *m_4;" in cg.O.TEXT[h] and st["void * member -> child class pointer"] == 1, (cg.O.TEXT.get(h), st)
    st2 = collections.Counter(); cg.O.TEXT.clear()
    cg.plan("A", {0x4: {"void *"}}, st2)
    assert not st2["void * member -> child class pointer"]


def test_hand_named_scalars_hold_the_layout():
    cg, h = _setup("class A {\npublic:\n    virtual ~A();\n    void* m_unk4;  // +0x4\n    u32 m_unk8;  // +0x8\n    u8 m_pad0C[0x8];\n    u32 m_unk14;\n};\n")
    v = cg.O.View("A")
    assert v.ok >= {4, 8, 0xc, 0x14} and v.lookup(0x10)[0] == "pad" and v.mem[8][1] == "m_unk8"
    st = collections.Counter()
    cg.plan("A", {0x10: {"u32"}, 0x8: {"u32"}}, st)
    assert "u32 m_10;" in cg.O.TEXT[h] and "u32 m_unk8;" in cg.O.TEXT[h]


def test_handnames_rename_and_users():
    hn = _load("handnames")
    t = "class A {\n    void* m_unk4;  // +0x4\n    u32 m_unk_8;\n    u32 m_c;\n    u32 m_unkC;\n};\n"
    new, ren = hn.rename_header(t)
    assert ren == {"m_unk4": "m_4", "m_unk_8": "m_8"} and "void* m_4;" in new and "u32 m_unkC;" in new, (ren, new)
    src, n = hn.rename_users("p->m_unk4 = q.m_unk_8 + m_unk4x->m_unk4;", ren)
    assert n == 3 and src == "p->m_4 = q.m_8 + m_unk4x->m_4;", src
    assert hn.rename_users("    m_unk4 = 0;", ren) == ("    m_4 = 0;", 1)


def test_named_members_take_their_offset_from_the_walk():
    cg, h = _setup("class A {\npublic:\n    virtual ~A();  // slot 0; slot 1\n    u8 m_started;\n    Heap* m_heap;\n"
                   "    u8 unk_C[0x8];\n    u32 m_14;\n};\n")
    v = cg.O.View("A")
    assert v.mem[4][1] == "m_started" and v.mem[8][1] == "m_heap" and v.ok >= {4, 8, 0xc, 0x14}, (v.mem, v.ok)
    assert v.lookup(0x10)[0] == "pad"
    cg2, h2 = _setup("class A {\n    virtual ~A();\n    State m_state;\n    u8 unk_8[0x8];\n};\n")
    assert not cg2.O.View("A").ok      # a member of unknown size still ends the trusted chain
    cg3, h3 = _setup("class A {\n    virtual ~A();\n    u32 get() { return m_x; }\n    u32 m_x;\n    u8 unk_8[0x8];\n};\n")
    assert 4 not in cg3.O.View("A").mem   # inline code: names are not walked


if __name__ == "__main__":
    for k, f in sorted(globals().items()):
        if k.startswith("test_"):
            f(); print("ok", k)
