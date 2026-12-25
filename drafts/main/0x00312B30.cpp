//! 0x00312B30 sub_main_00312B30
#include "types.h"
#include "Unk_main_00312B30.h"

static __forceinline Unk_main_00312B30_Group *AsGroup(Unk_main_00312B30_Node *const &object) {
    const nw::ut::RuntimeTypeInfo *type = &data_0062AFD0;
    Unk_main_00312B30_Group *none = 0;
    if (object && object->GetRuntimeTypeInfo()->IsDerivedFrom(type)) {
        return static_cast<Unk_main_00312B30_Group *>(object);
    }
    return none;
}
extern "C" bool sub_main_00312B30(Unk_main_00312B30_Checker *self, Unk_main_00312B30_Node *node) {
    if (node == 0) {
        return true;
    }
    Unk_main_00312B30_Group *group = AsGroup(node);
    if (group != 0) {
        s32 num = group->GetNum();
        for (s32 i = 0; i < num; i++) {
            if (!sub_main_00312B30(self, group->m_14[i])) {
                return false;
            }
        }
        return true;
    }
    Unk_main_00312B30_Leaf *leaf = static_cast<Unk_main_00312B30_Leaf *>(nw::ut::CheckedCast(node, &data_0062AFD4));
    Unk_main_00312B30_Want *want = leaf->m_54;
    return self->vf11() == want->m_2c && self->vf12() == want->m_28;
}
