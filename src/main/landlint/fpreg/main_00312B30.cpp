//@flags: fpreg
//! 0x00312B30 sub_main_00312B30
#include "types.h"
#include "Unk_main_00312B30.h"

extern "C" bool sub_main_00312B30(Unk_main_00312B30_Checker *self, Unk_main_00312B30_Node *node) {
    if (node == 0) {
        return true;
    }
    Unk_main_00312B30_Group *parent = static_cast<Unk_main_00312B30_Group *>(nw::ut::CheckedCastOrNull(node, &data_0062AFD0));
    if (parent != 0) {
        s32 count = parent->GetNum();
        for (s32 i = 0; i < count; i++) {
            if (!sub_main_00312B30(self, parent->m_14[i])) {
                return false;
            }
        }
        return true;
    }
    Unk_main_00312B30_Leaf *model = static_cast<Unk_main_00312B30_Leaf *>(nw::ut::CheckedCastOrNull(node, &data_0062AFD4));
    Unk_main_00312B30_Want *x = model->m_54;
    if (self->vf11() == x->m_2c) {
        if (self->vf12() == x->m_28) {
            return true;
        }
    }
    return false;
}
