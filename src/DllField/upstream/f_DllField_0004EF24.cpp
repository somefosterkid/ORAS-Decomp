// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0004EF24.cpp
// file: src/main/unsorted/f_DllField_0004EF24__DllField_0x0004EF24.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "DllField/upstream/f_DllField_0004EF24_classes.h"

//! DllField:0x0004EF24 f_DllField_0004EF24
extern "C" Unk_Root_f_DllField_0004EF24* f_DllField_00001048();
extern "C" void f_DllField_00000860(Unk_Small*);
extern "C" void f_DllField_00002688(void*, Unk_Small*);
extern "C" s64 f_DllField_00002690(Unk_Small*);
extern "C" void f_DllField_00000828(Unk_Small*);
extern "C" s32 f_DllField_0004EF24() {
    void* game = f_DllField_00001048()->m_level->m_game;
    Unk_Small small;
    f_DllField_00000860(&small);
    f_DllField_00002688(game, &small);
    s64 found = f_DllField_00002690(&small);
    s32 result = found + 1;
    f_DllField_00000828(&small);
    return result;
}

