//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000D0E18.cpp
#include "DllField/upstream/f_DllField_000D0E18.h"
#include "DllField/upstream/f_DllField_000D0E18_classes.h"

//! DllField:0x000D0E18 f_DllField_000D0E18
extern "C" {
extern const u32 data_DllField_000FAC68[4];
void f_DllField_000B1C88(void* a0);
void* f_DllField_000E5D98(void* a0);
void f_DllField_00005820(void* a0, u32 a1);
Unk_MenuPane* f_DllField_00001300(void* a0, u32 a1);
void* f_DllField_00000F40(void* a0, u32 a1);
void f_DllField_00005828(void* a0, void* a1, void* a2);
}
static bool IsBusy(Unk_FieldMenu* me, u32 mode) {
    if (mode == 1) {
        if (me->unk_50 != 0 && me->unk_50->unk_28C != 0) {
            return true;
        }
    } else if (mode == 3) {
        if (me->unk_4C != 0 && me->unk_4C->unk_2F8 == 0) {
            return true;
        }
    }
    return false;
}

static bool IsPressed(Unk_FieldMenu* me, u32 kind) {
    return (f_DllField_00001300(me->unk_70, kind)->unk_B7 & 1) != 0;
}

extern "C" void f_DllField_000D0E18(Unk_FieldMenu* me) {
    if (me->unk_48 != 0) {
        f_DllField_000B1C88(me->unk_48);
    }
    if (me->unk_50 != 0) {
        f_DllField_000E5D98(me->unk_1C);
    }
    if (me->unk_54 != 0) {
        Unk_MenuMark* mark = me->unk_54->unk_13C;
        if (mark != 0 && mark->unk_F8 != 0 && mark->unk_FC == 1) {
            f_DllField_00005820(mark->unk_F8, 1);
        }
    }
    u32 mode = me->unk_80;
    if (IsBusy(me, mode)) {
        return;
    }
    if (me->unk_9C != 0 || me->unk_DC == 0) {
        return;
    }
    if (mode != 3 && mode != 1) {
        return;
    }
    for (u32 i = 0; i < 4; i++) {
        if (IsPressed(me, data_DllField_000FAC68[i])) {
            return;
        }
    }
    f_DllField_00005828(me->unk_DC, me->unk_108, f_DllField_00000F40(me->unk_108, 1));
}

