"""g6t1051: honest.py 'pun' - a variable accessed through a pointer cast to another representation."""
import importlib.util
from pathlib import Path

_p = Path(__file__).resolve().parents[1] / "honest.py"
_s = importlib.util.spec_from_file_location("honest_g6t1051", _p)
honest = importlib.util.module_from_spec(_s)
_s.loader.exec_module(honest)


def puns(t):
    return honest.type_puns(honest.strip(t))


def test_struct_pun_refused():   # DllBattle 0x58CA8 kept draft
    t = "void f(f32 *p) {\n    nw::lyt::ColorRgba col;\n    *(u32 *)&col = 0xffffffff;\n    col.r = 1;\n}\n"
    assert puns(t) == [("col", "nw::lyt::ColorRgba", "i32")]


def test_float_bits_refused():
    assert puns("static inline int G6_fbits(float x) { return *(int *)&x; }\n")
    assert puns("void g(void) { f32 v = 1.0f; u32 b = *(u32 *)&v; use(b); }\n")


def test_allowed():
    ok = ["void g(void) { u32 v; s32 w = *(s32 *)&v; }\n",                     # signedness only
          "void g(void) { u32 v; *(unsigned int *)&v = 1; }\n",                 # same type, other spelling
          "void g(void) { Vec3 v; u8 b = *(u8 *)&v; }\n",                       # char access
          "template <class T> T h(f32 x) { return *(T *)&x; }\n",               # template
          "void g(Foo *p) { *(u32 *)&p->m_4 = 0; }\n",                          # member (retypekept) not a local pun
          "void g(void) { Vec3 v; Vec3 w = *(Vec3 *)&v; }\n",
          "void g(void) { u32 v; f(&v); }\n",
          "void g(void) { int pf;\nLAB_00003e08: f32 pf2 = 0; *(int *)&pf = 1; }\n"]
    for t in ok:
        assert puns(t) == [], t


if __name__ == "__main__":
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
    print("ok")
