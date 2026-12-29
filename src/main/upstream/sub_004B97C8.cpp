// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004B97C8.cpp
// file: src/main/unsorted/sub_004B97C8__0x004B97C8.cpp
#include "types.h"
#include "main/upstream/sub_004B97C8_classes.h"

//! 0x004B97C8 sub_004B97C8
static Unk_Object_sub_004B97C8* Cast(Unk_Object_sub_004B97C8* object) {
    if (object != 0 && !(object->m_type & 0x40000000)) {
        return 0;
    }
    return object;
}

extern "C" u32* sub_004B97C8(Unk_Owner_sub_004B97C8* self) {
    return &Cast(self->m_node->vf5())->m_place;
}

