//@flags: fpreg
//! 0x00316680 sub_main_00316680
#include "types.h"
#include "Unk_main_00312B30.h"

extern "C" bool sub_main_00316680(Unk_main_00316680 *self, Unk_main_00312B30_Node *object) {
    if (object == 0) {
        return true;
    }
    Unk_main_00312B30_Group *parent = static_cast<Unk_main_00312B30_Group *>(nw::ut::CheckedCastOrNull(object, &data_0062AFD0));
    if (parent != 0) {
        s32 count = parent->GetNum();
        for (s32 i = 0; i < count; i++) {
            if (!sub_main_00316680(self, parent->m_14[i])) {
                return false;
            }
        }
        return true;
    }
    Unk_main_00312B30_Leaf *model = static_cast<Unk_main_00312B30_Leaf *>(nw::ut::CheckedCastOrNull(object, &data_0062AFD4));
    Unk_main_00312B30_Want *x = model->m_54;
    if (self->m_260->vf6() == x->m_28) {
        if (self->m_258->vf6() == x->m_2c) {
            return true;
        }
    }
    return false;
}
