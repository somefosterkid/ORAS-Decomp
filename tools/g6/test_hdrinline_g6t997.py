"""g6t997: meaning guard reads the inline functions of any included shared header (members defined in or out of
the class, free inlines) as their inlined body. Real extra calls still differ. Synthetic source only.

  python3 -I tools/g6/test_hdrinline_g6t997.py
"""
import importlib.util
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))


def load(name):
    spec = importlib.util.spec_from_file_location(name, str(HERE / (name + ".py")))
    m = importlib.util.module_from_spec(spec)
    sys.modules[name] = m
    spec.loader.exec_module(m)
    return m


me = load("meaning")
HDR = '''#include "types.h"
struct Idx {
    u8 unk_0[0xc];
    s8 m_icon[4];
    s8 GetIcon(u32 i) const;
    s32 Twice(s32 v) const { return v + v + m_icon[0]; }
    s32 Busy(s32 v) const { s32 t = v; t += 1; return t; }
};
struct Other {
    s8 m_icon[4];
    s32 Twice(s32 v) const { return v; }
};
extern "C" void sub_X_00000198(u32 a, u32 b, u32 c);
extern "C" void sub_X_00000300(s32 v);
extern "C" void sub_X_00000400(s32 v);
inline s8 Idx::GetIcon(u32 i) const
{
    if (i >= 4) {
        sub_X_00000198(0, 0, 0);
        return -1;
    }
    return m_icon[i];
}
'''
HEAD = '#include "types.h"\n#include "T/Idx.h"\n//! X:0x00000100 f\n'
CALL = HEAD + 'extern "C" void f(Idx *o, u32 i)\n{\n    s32 v = o->GetIcon(i);\n    sub_X_00000300(v);\n}\n'
SPELLED = HEAD + 'extern "C" void f(Idx *o, u32 i)\n{\n    s32 v = ((i >= 4) ? (sub_X_00000198(0, 0, 0), (-1)) : (o->m_icon[i]));\n    sub_X_00000300(v);\n}\n'
EXTRA = HEAD + 'extern "C" void f(Idx *o, u32 i)\n{\n    s32 v = o->GetIcon(i);\n    sub_X_00000300(v);\n    sub_X_00000400(v);\n}\n'
AMBIG = HEAD + 'extern "C" void f(Idx *o, u32 i)\n{\n    sub_X_00000300(o->Twice(i));\n}\n'
LOCAL = HEAD + 'extern "C" void f(Idx *o, u32 i)\n{\n    sub_X_00000300(o->Busy(i));\n}\n'


def main():
    with tempfile.TemporaryDirectory() as td:
        inc = Path(td)
        (inc / "T").mkdir()
        (inc / "T" / "Idx.h").write_text(HDR)
        ex = lambda t: me.expand_hdr_inlines(t, inc=inc)
        c = ex(CALL)
        assert "GetIcon" not in c.split("{", 1)[1], c
        assert "sub_X_00000198(0, 0, 0)" in c and "o->m_icon[i]" in c, c
        assert me.compare(ex(CALL), ex(SPELLED), "X:0x00000100")[0] == "same", me.compare(ex(CALL), ex(SPELLED))
        v, why = me.compare(ex(CALL), ex(EXTRA), "X:0x00000100")
        assert v == "differ" and any(w.startswith("calls") for w in why), (v, why)
        assert "o->Twice(i)" in ex(AMBIG), ex(AMBIG)      # two classes, two bodies: stays a call
        assert "o->Busy(i)" in ex(LOCAL), ex(LOCAL)       # a local in the body: stays a call
    print("test_hdrinline_g6t997: 6 checks OK")


if __name__ == "__main__":
    main()
