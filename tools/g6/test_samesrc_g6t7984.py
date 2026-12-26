"""g6t7984: "typed" asks what is asked of a matched function. An Unk_ name is no fault; a class that is only an unknown stretch, or an
Unk_ class of word blocks, is one; a stretch between proven members is none."""
import shutil
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import samesrc as s

CLASSES = '''#include "types.h"
struct Unk_Gap { s32 m_0; u8 pad_4[12]; s32 m_10; };
struct Unk_Bits { u32 unk_0 : 23; u32 unk_0_23 : 9; u8 unk_4; };
struct Hollow { u8 m_pad[1]; };
struct Unk_Blob { s32 m_x[30]; };
struct Unk_Blob2 { u8 m_x[4][4]; u8 pad_10[8]; };
struct Name { u16 m_text[13]; };
struct Based : Hollow {};
struct Holder { s32 m_0; Hollow m_4; };
struct Empty {};
struct Own { u8 pad_0[8]; void Run(); };
typedef Hollow Alias;
extern "C" void take(Hollow *);
'''
GOOD = ('extern "C" s32 f(Unk_Gap *a) { return a->m_0 + a->m_10; }',
        'extern "C" s32 f(Unk_Bits *a) { return a->unk_4 + a->unk_0; }',
        'extern "C" s32 f(Name *a) { return a->m_text[0]; }',
        'extern "C" s32 f(Holder *a) { return a->m_0; }',
        'class Unk_Fwd;\nextern "C" void g(Unk_Fwd *);\nextern "C" void f(Unk_Fwd *a) { g(a); }',
        'extern "C" void f(Empty *) {}')
BAD = ('extern "C" void f(Hollow *a) { take(a); }',
       'extern "C" void f(Alias *a) { take(a); }',
       'extern "C" void f(Based *) {}',
       'extern "C" void f(Holder *a) { take(&a->m_4); }',
       'extern "C" s32 f(Unk_Blob *a) { return a->m_x[0]; }',
       'extern "C" s32 f(Unk_Blob2 *a) { return a->m_x[0][0]; }',
       'extern "C" void g(u8 *);\nextern "C" void f(Unk_Gap *a) { g(a->pad_4); }',
       'void Own::Run() {}',
       'extern "C" s32 f(Unk_Gap *a) { return *(s32 *)((u8 *)a + 4); }',
       'extern "C" s32 f(s32 a) { return ((Unk_Gap *)a)->m_0; }')


def main():
    if not shutil.which("clang++"):
        print("skip: no clang++")
        return
    with tempfile.TemporaryDirectory() as d:       # a source declares no class: they go in a header
        header = Path(d) / "g6t7984.h"
        header.write_text(CLASSES, encoding="utf-8")
        head = '#include "%s"\n' % header
        for code in GOOD:
            n = s.needs(head + code + "\n", strict=True)
            assert not any(n.values()), (code, n)
        for code in BAD:
            n = s.needs(head + code + "\n", strict=True)
            assert any(n.values()), (code, n)
    assert s.unnamed('#include "Unk_H.h"\n// Unk_C\nvoid f(Unk_A *);\n') == ["Unk_A"]
    print("ok")


def test_samesrc():
    main()


if __name__ == "__main__":
    test_samesrc()
