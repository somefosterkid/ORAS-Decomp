#ifndef DLLFIELD_UNK_DLLFIELD_MMODELEFFECTSTATE_H
#define DLLFIELD_UNK_DLLFIELD_MMODELEFFECTSTATE_H

// Work structs the field::mmodel effects fill in their slot 3 (names guessed).
#include "types.h"
#include "nw_gfx_ParticleContext_0039C5F4.h"
#include "Unk_main_vtable_005DE120.h"

struct Unk_DllField_MModelEffectWorld;
struct Unk_DllField_MModelEffectField {
    u8 unk_0[0x34];
    Unk_DllField_MModelEffectWorld *m_34;   // +0x34
};
struct Unk_DllField_MModelEffectTable;
struct Unk_DllField_MModelEffectSys {
    u8 unk_0[0x14];
    Unk_DllField_MModelEffectField *m_14;   // +0x14
    u8 unk_18[4];
    Unk_DllField_MModelEffectTable *m_1c;   // +0x1c
};

// one emitter object (slot 3 of the class at DllField vtable 0x00107DD0)
struct Unk_DllField_MModelEffectState1 {
    Unk_HeapAllocator *m_0;
    Unk_main_vtable_005DE120 *m_4;
    u8 m_8;
};

// two sets of three (slot 3 of field::mmodel::EffectBreathing)
struct Unk_DllField_MModelEffectState6 {
    Unk_HeapAllocator *m_0;
    Unk_main_vtable_005DE120 *m_4[2];
    f32 m_c;
    f32 m_10;
    u8 m_14;
    s32 m_18;
    u8 m_1c;
};

#endif
