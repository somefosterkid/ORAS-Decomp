//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00028930.cpp
#include "DllField/upstream/f_DllField_00028930.h"

extern "C" {
extern f32 data_DllField_001420E8[];
bool f_DllField_00000DF0(void* a0);
void f_DllField_00001860(u32* a0, Unk_DllField_Lift_f_DllField_00028930* a1, void* a2);
void f_DllField_00001868(void* a0, s32 a1, bool a2, f32 a3);
void f_DllField_00001870(u32 a0, u32 a1, s32 a2);
void f_DllField_00001878(void* a0);
bool f_DllField_00001880(void* a0);
void* f_DllField_0008C078(void* a0);
void f_DllField_00001888(void* a0);
void f_DllField_00001890(void* a0);
Unk_DllField_Body_f_DllField_00028930* f_DllField_000E5DC8(Unk_DllField_Hero_f_DllField_00028930* a0);  // the pointer at +0x164 (the linker wrote its load over the call)
void* f_DllField_000E5D98(Unk_DllField_LiftOwner_f_DllField_00028930* a0);  // the pointer at +0x100 (the linker wrote its load over the call)
}
//! DllField:0x00028930 f_DllField_00028930
static inline void PutOn(void* part, Unk_DllField_Lift_f_DllField_00028930* lift) {
    f_DllField_00001860(&lift->unk_1A4, lift, part);
}

extern "C" bool f_DllField_00028930(Unk_DllField_EsperMove_f_DllField_00028930* me) {
    Unk_DllField_Body_f_DllField_00028930* body = f_DllField_000E5DC8(me->unk_3C->unk_48);
    Unk_DllField_Hero_f_DllField_00028930* rider = me->unk_18;
    void* hero = body->unk_C;
    void* room = rider->unk_1A0;
    switch (me->unk_36) {
    case 0:
        me->unk_36 = 1;
    case 1:
        if (me->unk_38 == 4) {
            PutOn(f_DllField_000E5D98(me->unk_30), me->unk_40);
        }
        if (f_DllField_00000DF0(me->unk_20)) {
            f_DllField_00001868(hero, 2, false, data_DllField_001420E8[2]);
            f_DllField_00001870(0xA0170, 0, -1);
            f_DllField_00001878(room);
            ++me->unk_36;
        }
        break;
    case 2:
        if (f_DllField_00001880(hero)) {
            f_DllField_00001888(f_DllField_0008C078(me->unk_3C->unk_48));
            f_DllField_00001890(hero);
            return true;
        }
        break;
    }
    return false;
}
