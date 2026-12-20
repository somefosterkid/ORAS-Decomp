"""g6t867: m2c byte-offset on typed globals (draftrules datascale), honest #177 on M2C_* helpers, meaning decl stars."""
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import draftrules
import honest
import meaning


def test_datascale():
    s = 'extern s32 data_0058;\nvoid f(){ x = *(&data_0058 + (i * 4)); y = M2C_FIELD(&data_0058 + 8, s32 *, 4); z = &data_0058 + a * 4; }'
    t = draftrules._datascale(s)
    assert "*(((s32 *)((u8 *)&data_0058 + (i * 4))))" in t
    assert "M2C_FIELD(((s32 *)((u8 *)&data_0058 + 8)), s32 *, 4)" in t
    assert "z = &data_0058 + a * 4;" in t      # not delimitable: untouched
    assert draftrules._datascale("extern u8 data_1;\nx = &data_1 + 4;") == "extern u8 data_1;\nx = &data_1 + 4;"


def test_honest_prelude_unused():
    log = '"a.cpp", line 3: Warning:  #177-D: function "M2C_ror" was declared but never referenced\n'
    assert "dummy" not in honest.reasons(HERE / "test_g6t867.py", log)
    log2 = '"a.cpp", line 9: Warning:  #177-D: variable "t" was declared but never referenced\n'
    assert "dummy" in honest.reasons(HERE / "test_g6t867.py", log2)


def test_meaning_decl_stars():
    a = 'extern "C" void f(u8 *p) { u8 *o = p; g(o); }'
    b = 'extern "C" void f(u8 *p) { u8 **o = (u8 **)p; g(o); }'
    assert meaning.sig(a, None)["stores"] == meaning.sig(b, None)["stores"]
    c = 'extern "C" void f(u8 **p) { **p = 1; }'
    assert meaning.sig(c, None)["stores"]


if __name__ == "__main__":
    for n, f in list(globals().items()):
        if n.startswith("test_"):
            f()
    print("ok")
