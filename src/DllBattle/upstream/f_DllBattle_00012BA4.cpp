// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00012BA4.cpp
#include "DllBattle/upstream/f_DllBattle_00012BA4.h"
//! DllBattle:0x00012BA4 f_DllBattle_00012BA4
extern "C" void f_DllBattle_00012BA4(Unk_DllBattle_Loader* me, u32 first, u32 a, u32 count, u32 b) {
    u32 got = f_DllBattle_000004F8(me->unk_8, first, a, 0, b, 0xFFFF);
    if (got != count) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    for (u32 i = first; i < first + got; i++) {
        f_DllBattle_00000500(me->unk_8, i, 0);
    }
}
