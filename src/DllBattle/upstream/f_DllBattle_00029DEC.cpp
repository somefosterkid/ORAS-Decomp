// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00029DEC.cpp
// file: src/main/unsorted/f_DllBattle_00029DEC__DllBattle_0x00029DEC.cpp
#include "types.h"
#include "DllBattle/upstream/f_DllBattle_00029DEC_classes.h"

//! DllBattle:0x00029DEC f_DllBattle_00029DEC
extern "C" {
bool f_DllBattle_000003F8(u32 sound, s32 player);
}
bool Unk_UiMsgWin::f_DllBattle_00029DEC(s32 step) {
    switch (step) {
    case 3:
        PlaySound(0, 0xD002C, -1);
        break;
    case 5:
        if (!f_DllBattle_000003F8(0xD002C, -1)) {
            return true;
        }
        break;
    }
    return false;
}

