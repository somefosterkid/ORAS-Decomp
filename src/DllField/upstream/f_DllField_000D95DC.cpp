// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000D95DC.cpp
// file: src/main/unsorted/f_DllField_000D95DC__DllField_0x000D95DC.cpp
#include "DllField/upstream/ScriptCommand.h"
#include "DllField/upstream/f_DllField_000D95DC.h"
void f_DllField_0008F6EC(Unk_DllField_GridPosition_f_DllField_000D95DC* a0, Unk_Map* a1, Unk_MapHolder* a2);
void f_DllField_00000DC0(Unk_Character* character, Unk_DllField_GridPosition_f_DllField_000D95DC* a1);
void f_DllField_00000CA8(Unk_Character* character, u8 a1, Unk_DllField_GridPosition_f_DllField_000D95DC* a2, u32 a3);
f32 f_DllField_000013F8(Unk_Character* character);
extern "C" {
void f_DllField_0008F50C(Unk_DllField_GridPosition_f_DllField_000D95DC* a0, const Unk_DllField_GridPosition_f_DllField_000D95DC* a1);
bool f_DllField_00000D60(Unk_Character* a0, const Unk_DllField_GridPosition_f_DllField_000D95DC* a1, u32* a2);
bool f_DllField_000046F0(u32 a0);
void f_DllField_00000CF8(u8 a0, Unk_DllField_GridPosition_f_DllField_000D95DC* a1, u32 a2);
bool f_DllField_00000D68(u32 a0);
bool f_DllField_000046F8(u32 a0);
bool f_DllField_00068884(void* a0, const Unk_DllField_GridPosition_f_DllField_000D95DC* a1, u8 a2, u32 a3);
}

//! DllField:0x000D95DC f_DllField_000D95DC
extern "C" s32 f_DllField_000D95DC(Unk_DllField_Mover* mover, u8 direction) {
    if (mover->unk_24 != 4 && mover->unk_24 != 0xD && mover->unk_24 != 0xE && mover->unk_24 != 0xF) {
        return 0;
    }
    Unk_DllField_GridPosition_f_DllField_000D95DC next;
    f_DllField_0008F6EC(&next, mover->unk_34->unk_10C->unk_7C, mover->unk_34->unk_10C);
    Unk_DllField_GridPosition_f_DllField_000D95DC ahead;
    f_DllField_0008F6EC(&ahead, mover->unk_34->unk_10C->unk_7C, mover->unk_34->unk_10C);
    Unk_DllField_GridPosition_f_DllField_000D95DC here;
    f_DllField_0008F6EC(&here, mover->unk_34->unk_10C->unk_7C, mover->unk_34->unk_10C);
    bool jump = false;
    f_DllField_000013F8(mover->unk_C);
    f_DllField_00000DC0(mover->unk_C, &here);
    f_DllField_00000CA8(mover->unk_C, direction, &next, 1);
    f_DllField_0008F50C(&ahead, &next);
    u32 kind;
    if (!f_DllField_00000D60(mover->unk_C, &next, &kind)) {
        return 0;
    }
    if (f_DllField_000046F0(kind)) {
        jump = true;
        f_DllField_00000CF8(direction, &next, 1);
        if (!f_DllField_00000D60(mover->unk_C, &next, &kind)) {
            return 0;
        }
    }
    if (f_DllField_00000D68(kind)) {
        return 0;
    }
    if (f_DllField_000046F8(kind)) {
        return 0;
    }
    if (jump) {
        if (!f_DllField_00068884(mover, &here, direction, 2)) {
            return 2;
        }
    } else {
        if (!f_DllField_00068884(mover, &here, direction, 1)) {
            return 1;
        }
    }
    return 0;
}
