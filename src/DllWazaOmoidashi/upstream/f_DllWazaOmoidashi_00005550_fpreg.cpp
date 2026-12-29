//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllWazaOmoidashi/unsorted/f_DllWazaOmoidashi_00005550.cpp
// file: src/main/unsorted/_ZThn116_N3app13wazaomoidashi9LowerView7Handle2Ejjij__DllWazaOmoidashi_0x00005550.cpp
// Names of classes, members and helpers are guesses unless the game gives them.
#include "types.h"
#include "DllWazaOmoidashi/upstream/f_DllWazaOmoidashi_00005550_classes.h"

//! DllWazaOmoidashi:0x00005550 _ZThn116_N3app13wazaomoidashi9LowerView7Handle2Ejjij
extern "C" u32 f_DllWazaOmoidashi_00000358(u32, u32);
extern "C" void f_DllWazaOmoidashi_00000390(u32, u32, u32, u32, u32);
extern "C" u32 f_DllWazaOmoidashi_00000270(u32);
extern "C" void f_DllWazaOmoidashi_00000280(u32, u32, u32);
extern "C" void f_DllWazaOmoidashi_00000398(void*, u32, u32, u32);
extern "C" u32 f_DllWazaOmoidashi_000005A0(u32);
extern "C" u32 f_DllWazaOmoidashi_000006B8(u32, u32);
extern "C" void f_DllWazaOmoidashi_00000518(u32, u32, u32, u32, u32, u32);
extern const Unk_Row_f_DllWazaOmoidashi_00005550 data_DllWazaOmoidashi_000060A0[];
namespace app {
namespace wazaomoidashi {
void LowerView::Handle2(u32 a1, u32 a2, s32 at, u32 list) {
    if (at == -1) {
        return;
    }
    u32 skill = f_DllWazaOmoidashi_00000358(unk_88, list);
    f_DllWazaOmoidashi_00000390(unk_5C, 0, data_DllWazaOmoidashi_000060A0[at].name, 6, f_DllWazaOmoidashi_000005A0(skill) + 0x18);
    f_DllWazaOmoidashi_00000280(f_DllWazaOmoidashi_00000270(unk_5C), 0, skill);
    f_DllWazaOmoidashi_00000398(this, 0, data_DllWazaOmoidashi_000060A0[at].unk_4, 2);
    f_DllWazaOmoidashi_00000398(this, 0, data_DllWazaOmoidashi_000060A0[at].unk_8, 3);
    f_DllWazaOmoidashi_00000398(this, 0, data_DllWazaOmoidashi_000060A0[at].unk_C, 5);
    u32 points = f_DllWazaOmoidashi_000006B8(skill, 0);
    f_DllWazaOmoidashi_00000518(f_DllWazaOmoidashi_00000270(unk_5C), 0, points, 2, 1, 1);
    f_DllWazaOmoidashi_00000398(this, 0, data_DllWazaOmoidashi_000060A0[at].unk_10, 4);
    points = f_DllWazaOmoidashi_000006B8(skill, 0);
    f_DllWazaOmoidashi_00000518(f_DllWazaOmoidashi_00000270(unk_5C), 0, points, 2, 1, 1);
    f_DllWazaOmoidashi_00000398(this, 0, data_DllWazaOmoidashi_000060A0[at].unk_14, 6);
}

}
}
