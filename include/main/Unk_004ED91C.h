#ifndef INCLUDE_MAIN_UNK_004ED91C_H
#define INCLUDE_MAIN_UNK_004ED91C_H
#include "types.h"

// A model (the pointer at +0x13C) with a list of its own entries; the rest goes to the base functions.
struct Unk_004CD430_Data;

struct Unk_004CD130_Model {
    u8 unk_0[0x160];
};

struct Unk_004ED91C_Item {
    u32 m_0;
    Unk_004CD430_Data *m_4;
    s32 m_8;
    u8 unk_C[0x10 - 0xC];
    f32 m_10;
    u8 unk_14[0x18 - 0x14];
    f32 m_18;
    s32 m_1C;
};

struct Unk_004ED91C : Unk_004CD130_Model {
    Unk_004ED91C_Item **m_160;
    u8 unk_164[0x170 - 0x164];
    u32 m_170;
};

static inline Unk_004ED91C_Item *ItemAt(Unk_004ED91C *self, u32 i) {
    if (self->m_170 > i) {
        return self->m_160[i];
    }
    return 0;
}

#endif
