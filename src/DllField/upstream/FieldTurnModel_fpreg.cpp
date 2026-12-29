//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldTurnModel.cpp
#include "types.h"
#include "DllField/upstream/FieldTurnModel.h"
//! DllField:0x0007CD68 f_DllField_0007CD68
extern "C" void f_DllField_0007CD68(Unk_At7CD68* a0, u32 a1, u32 a2) {
    if (*sub_main_0011FBB8(a0->unk_2C->unk_1C->unk_0->m_13140, 0x4049) && a1) {
        return;
    }
    Unk_DllField_Obj4230* source = f_DllField_00004230(a0->unk_0);
    Vec3 turn = source->unk_88;
    if (source->unk_9C != 0) {
        void* member = f_DllField_00000B30(source->unk_9C, 0);
        if (member != 0) {
            u32 kind = f_DllField_00000B40(member);
            u32 sex = f_DllField_00002480(member);
            Vec3Init at(0.0f, 0.0f, 0.0f);
            void* actor = a0->unk_18->unk_C;
            Unk_DllField_Place38_FieldTurnModel place;
            f_DllField_00090314(&place, a0->unk_20->unk_7C, a0->unk_20);
            f_DllField_00000D08(actor, &place);
            f_DllField_0008345C(&place, &at.x, &at.z);
            void* model = a0->unk_2C->unk_1C->unk_24;
            f_DllField_000042A8(model, kind, sex);
            f_DllField_000042B0(model, &turn, &at);
            if (a2) {
                f_DllField_000042B8(model, 0.75f);
            }
            return;
        }
    }
    f_DllField_00000330(0, 0, 0);
}
