// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004B972C.cpp
// file: src/main/unsorted/sub_004B972C__0x004B972C.cpp
#include "types.h"
#include "main/upstream/sub_004B972C_classes.h"

//! 0x004B972C sub_004B972C
static Unk_Object_sub_004B972C* Cast(Unk_Object_sub_004B972C* object) {
    if (object != 0 && !(object->m_type & 0x20000000)) {
        return 0;
    }
    return object;
}

extern "C" u32* sub_004B972C(Unk_Owner_sub_004B972C* self) {
    return &Cast(self->m_node->vf5())->m_place;
}

