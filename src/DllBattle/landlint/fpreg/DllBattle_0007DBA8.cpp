//@flags: fpreg
//! DllBattle:0x0007DBA8 _ZN24Unk_DllBattle_00078568_A20f_DllBattle_0007DBA8Eji
#include "DllBattle/Unk_DllBattle_00078568.h"
extern "C" void sub_DllBattle_00001A98(Unk_DllTownmap_Window *w, int a, int b, int c, int d);
extern "C" void sub_DllBattle_000010E8(Unk_DllTownmap_Window *w, u32 field, u32 value, u32 digits, u32 a, u32 b);
extern "C" void sub_DllBattle_000010F0(Unk_DllTownmap_Window *w, u32 a, u32 b, u32 c);
void Unk_DllBattle_00078568_A::f_DllBattle_0007DBA8(u32 b, s32 value) {
    u32 digits = 1;
    for (int v = b; v >= 10; v /= 10) {
        digits++;
    }
    if (value) {
        sub_DllBattle_00001A98(m_c, 0, 8, 1, 1);
    } else {
        sub_DllBattle_00001A98(m_c, 0, 9, 1, 1);
    }
    sub_DllBattle_000010E8(m_c, 0, b, digits, 1, 1);
    sub_DllBattle_000010F0(m_c, 0, 0x20, 0);
}
