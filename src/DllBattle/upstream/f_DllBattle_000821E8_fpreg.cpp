//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000821E8.cpp
#include "DllBattle/upstream/f_DllBattle_000821E8_types.h"

//! DllBattle:0x000821E8 f_DllBattle_000821E8
extern "C" Unk_DllBattle_Btl_EventValues_f_DllBattle_000821E8 data_DllBattle_000073D4;
extern "C" bool f_DllBattle_000821E8(u32 label, s32* out) {
    if (label == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (label == 1) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_Btl_EventValues_f_DllBattle_000821E8* all = &data_DllBattle_000073D4;
    for (u32 i = all->top; i < 0x60; i++) {
        if (all->labels[i] == label) {
            *out = all->values[i];
            return true;
        }
        if (all->labels[i] == 0) {
            break;
        }
    }
    return false;
}
