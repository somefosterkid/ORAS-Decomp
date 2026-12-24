"""g6t1393 (g6t1380): portlint member_offset, a constant offset on a byte-pointer MEMBER; gate refuses it in new files only."""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import portlint as pl

H = "struct A { u8* m_data; char* m_name; u8** m_root; };\nstruct B { u32 m_data; u8 m_pad[4]; };\n"


def n(t):
    return pl.lint_text(H + t, "src/x.cpp").get("member_offset", 0)


def test_counts():
    assert n("u8* f(A* a) { return a->m_data + 0x10; }") == 1
    assert n("u8* f(A* a) { return *a->m_root - 4; }") == 1
    assert n("u8* f(void* p) { return ((A *)p)->m_data + 4; }") == 1
    assert n("struct C { A* m_a; }; u8* f(C* c) { return c->m_a->m_data + 4; }") == 1
    assert n("u8* f() { return unknown()->m_data + 4; }") == 1          # unresolved type: counted


def test_false_alarms():
    assert n("u32 f(B* b) { return b->m_data + 288; }") == 0              # another struct's member of that name
    assert n("u32 f(A* a, B* b) { return b->m_data + 1; }") == 0
    assert n("char* f(A* a) { return a->m_name + 2; }") == 0              # string buffer
    assert n("u8* f(A* a, int i) { return a->m_data + i; }") == 0         # indexed bytes


def test_not_in_raw_offset():
    assert "raw_offset" not in pl.lint_text(H + "u8* f(A* a) { return a->m_data + 0x10; }", "src/x.cpp")


def test_gate_new_file_fails_old_file_warns():
    import gate, tempfile
    d = Path(tempfile.mkdtemp(prefix="g6t1393_"))
    (d / "src").mkdir()
    (d / "src" / "x.cpp").write_text(H + "u8* f(A* a) { return a->m_data + 0x10; }\n")
    gate.ROOT = d
    gate.varext.check_files = lambda *a: []
    for listed, refused in (("", True), ("src/x.cpp\n", False)):
        gate.git = lambda *a: listed if a[0] == "ls-tree" else ""
        fails, warns, _ = gate.header_checks("base", {"src/x.cpp"}, False)
        assert any("member_offset" in x for x in fails) == refused
        assert any("member_offset" in x for x in warns) != refused


if __name__ == "__main__":
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
    print("ok")
