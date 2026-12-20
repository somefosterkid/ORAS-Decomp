#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00107818_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00107818_H

#include "types.h"
#include "Unk_Deletable.h"
#include "Unk_StructorLayouts.h"

// Derived from Unk_main_vtable_005D47C0; owns a polymorphic object at +0x20.
// Names guessed; only the offsets are the game's.
class Unk_DllField_vtable_00107818 : public Unk_main_vtable_005D47C0 {
public:
    virtual ~Unk_DllField_vtable_00107818();
    u8 m_unk18[8];
    Unk_Deletable* m_owned;
    u8 unk_24[0x4];
    void *m_28;  // +0x28, classgrow: game access sites
    u8 m_2c;  // +0x2c, classgrow: game access sites
    u8 unk_2D[0x1];
    u16 m_2e;  // +0x2e, classgrow: game access sites
    f32 m_30;  // +0x30, classgrow: game access sites
    f32 m_34;  // +0x34, classgrow: game access sites
    f32 m_38;  // +0x38, classgrow: game access sites
};

#endif
