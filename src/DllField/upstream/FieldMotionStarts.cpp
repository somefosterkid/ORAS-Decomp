// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldMotionStarts.cpp
#include "types.h"
#include "DllField/upstream/FieldMotionStarts.h"

extern "C" {
Unk_DllField_Model_FieldMotionStarts* f_DllField_00000BD0(Unk_DllField_Character_FieldMotionStarts* a0);
void f_DllField_00082534(Unk_DllField_Steps_FieldMotionStarts* a0, u8 a1, u32 a2, u32 a3);
void f_DllField_00001F00(Unk_DllField_Character_FieldMotionStarts* a0, u32 a1);
void f_DllField_00001FF0(Unk_DllField_Character_FieldMotionStarts* a0);
void f_DllField_000020F8(Unk_DllField_Character_FieldMotionStarts* a0, u8 a1);
void f_DllField_00090648(void* a0, u32 a1, Unk_DllField_Character_FieldMotionStarts* a2);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
}
//! DllField:0x00046240 f_DllField_00046240
extern "C" s32 f_DllField_00046240(Unk_DllField_Steps_FieldMotionStarts* a0) {
    Unk_DllField_WaitArea* area = reinterpret_cast<Unk_DllField_WaitArea*>(a0->m_work);
    if (area->unk_0 < 2) {
        ++area->unk_0;
        return 2;
    }
    Unk_DllField_Model_FieldMotionStarts* model = f_DllField_00000BD0(a0->m_character);
    if (model != 0) {
        u32 motion = 6;
        u8 on = 1;
        model->unk_1E4 = motion;
        model->unk_1E0 = on;
    }
    f_DllField_000020F8(a0->m_character, area->unk_2);
    f_DllField_00001FF0(a0->m_character);
    f_DllField_00001F00(a0->m_character, 0x10);
    a0->NextStep();
    return 1;
}

//! DllField:0x0009018C f_DllField_0009018C
extern "C" void f_DllField_0009018C(Unk_DllField_Model_FieldMotionStarts* a0, u32 face) {
    if (a0->unk_23C != 7) {
    a0->unk_23E = face;
    u16 word = a0->unk_23C_both;
    word &= ~0xFF00;
    word |= 0x100;
    a0->unk_23C_both = word;
    }
}
